/*Program to solve a system of nonlinear equations(two variables only)
with example using the Newton - Raphson method.*/
/* Given system :
   f(x, y) = x^2 + y^2 - 1 = 0
   g(x, y) = y^2-4*x  = 0
*/
#include <bits/stdc++.h>
using namespace std;
double f(double x, double y)
{
    return x * x + y * y - 1;
}
double g(double x, double y)
{
    return y*y-4*x;
}
double fx(double x, double y)
{
    return 2 * x;
}
double fy(double x, double y)
{
    return 2 * y;
}
double gx(double x, double y)
{
    return -4;
}
double gy(double x, double y)
{
    return 2*y;
}
void newtonRaphson(double x, double y, double tol)
{
    double h, k, d;
    while (true)
    {
        d = fx(x, y) * gy(x, y) - fy(x, y) * gx(x, y);
        if (fabs(d) < 1e-9)
        {
            cout << "Method fails for the chosen initital values." << endl;
            return;
        }
        h = (-f(x, y) * gy(x, y) + fy(x, y) * g(x, y)) / d;
        k = (-fx(x, y) * g(x, y) + f(x, y) * gx(x, y)) / d;
        x = x + h;
        y = y + k;
        if (fabs(f(x, y)) < tol && fabs(g(x, y)) < tol)
        {
            cout << "Approximate solution: " << endl;
            cout << "x= " << x << endl;
            cout << "y =" << y << endl;
            return;
        }
    }
}
int main()
{
    cout << fixed << setprecision(6);
    double x, y, tol;
    cout << "Enter the value of x and y: " << endl;
    cin >> x >> y;
    cout << "Enter the tolarence: " << endl;
    cin >> tol;
    newtonRaphson(x, y, tol);
    return 0;
}