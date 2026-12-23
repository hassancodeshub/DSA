#include <bits/stdc++.h>
using namespace std;

// int main()
// {
//     int n;
//     cin >> n;
//     int space = ((2 * n) - 2);
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= i; j++)
//         {
//             cout << "*";
//         }
//         for (int j = 1; j <= space; j++)
//         {
//             cout << " ";
//         }
//         for (int j = 1; j <= i; j++)
//         {
//             cout << "*";
//         }
//         cout << endl;
//         space-=2;
//     }
//     space+=4;
//     for (int i = 1; i <= n-1; i++)
//     {
        // for (int j = 1; j <= (n-i); j++)
        // {
        //     cout << "*";
        // }
        // for (int j = 1; j <= space; j++)
        // {
        //     cout << " ";
        // }
//         for (int j = 1; j <= (n-i); j++)
//         {
//             cout << "*";
//         }
//         cout << endl;
//         space+=2;
//     }
//     return 0;
// }

int main()
{
    int n;
    cin>>n;
    int spaces = 2*n-2;
    int stars;
    for(int i=1; i<=2*n-1; i++)
    {
        if(i>n)
        {
            stars = (2*n-i);
        }
        else
        {
            stars = i;
        }
        for (int j = 1; j <= stars; j++)
        {
            cout << "*";
        }

        for (int j = 1; j <= spaces; j++)
        {
            cout << " ";
        }

        for (int j = 1; j <= stars; j++)
        {
            cout << "*";
        }

        if(i<n)
        {
            spaces-=2;
        }
        else
        {
            spaces+=2;
        }
        cout<<endl;
    }
}