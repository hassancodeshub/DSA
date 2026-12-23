#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    int k = 1;
    cin >> n;
    for (int i = 1; i <= 2 * n; i++)
    {
        if (i <= n)
        {
            for (int j = 1; j < (n - i + 1); j++)
            {
                cout << " ";
            }
            for (int j = 1; j <= (2 * i - 1); j++)
            {
                cout << "*";
            }
            cout << "\n";
        }
        else
        {
            for (int j = 1; j <= (k - 1); j++)
            {
                cout << " ";
            }
            for (int j = 1; j <= (2 * n - 2 * k + 1); j++)
            {
                cout << "*";
            }
            cout << "\n";
            k++;
        }
    }
    return 0;
}