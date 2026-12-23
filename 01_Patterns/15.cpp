#include <bits/stdc++.h>
using namespace std;

// int main()
// {
//     int n;
//     int number = 1;
//     cin >> n;
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 65; j <= (65+n)-i; j++)
//         {
//             cout << (char)j<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

int main()
{
    int n;
    int number = 1;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (char c = 'A'; c <= ('A'+n)-i; c++)
        {
            cout << c<<" ";
        }
        cout<<endl;
    }
    return 0;
}
