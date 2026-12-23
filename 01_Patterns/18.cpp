#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    char start = 'E';
    for(int i=1; i<=n; i++)
    {
        // char temp = start;
        // for(int j=1; j<=i; j++)
        // {
        //     cout<<temp++;
        // }
        // cout<<endl;
        // start--;   
        for (char ch = 'E' - i; ch <= 'E'; ch++) {
            cout << ch << " ";
        }
        cout << endl;
    }
    return 0;
}