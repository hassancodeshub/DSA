#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=(n-i); j++)
        {
            cout<<" ";
        }
        char c = 'A';
        for(int j=1; j<=(i); j++)
        {
            cout<<c++;
        }
        c--;
        for(int j=1; j<i; j++)
        {
            cout<<--c;
        }
        cout<<endl;
    }
    return 0;
}