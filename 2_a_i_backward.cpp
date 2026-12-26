/*
 Program Title:
 Interpolation using Newton’s Backward Difference Formula
*/
#include <bits/stdc++.h>
using namespace std;
int main()
{
    cout << fixed << setprecision(6);
    int n;
    cout << "Enter the value of n:" << endl;
    cin >> n;
    double x[n], y[n][n];
    cout << "Enter the values of x , y:" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> x[i] >> y[i][0];
    }

    for (int j = 1; j < n; j++)
    {
        for (int i = n - 1; i >= j; i--)
        {
            y[i][j] = y[i][j - 1] - y[i - 1][j - 1];
        }
    }

    cout << "The backward difference table is:" << endl;
    cout << "x" << "\t\t" << "y" << "\t\t";
    for (int i = 1; i < n; i++)
        cout << "d" << i << "y\t\t";
    cout << "\n";

    for (int i = 0; i < n; i++)
    {
        cout << x[i] << "\t";
        for (int j = 0; j <= i; j++)
        {
            cout << y[i][j] << "\t";
        }
        cout << endl;
    }
    double x0, h, p, ans = y[n - 1][0], temp = 1;
    cout << "Enter the value of x0 :" << endl;
    cin >> x0;

    h = x[1] - x[0];
    p = (x0 - x[n - 1]) / h;

    for (int j = 1; j < n; j++)
    {
        temp = temp * (p + (j - 1)) / j;
        ans = ans + temp * y[n - 1][j];
    }

    cout << "\nThe value of y is: " << ans << endl;
    const double PI=acos(-1);
    double exact = sin(x0 * PI / 180);
    double error = (fabs(exact - ans) / fabs(exact)) * 100;
    cout << "Percentage Error : " << error << "%" << endl;

    return 0;
}
