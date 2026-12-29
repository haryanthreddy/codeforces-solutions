#include <bits/stdc++.h>
using namespace std;
void solve()
{
    long long x,y;
    cin>>x>>y;
    if(gcd(x,y)>1)
    {
        cout<<"0\n";
    }
    else if(gcd(x+1,y)>1||gcd(x,y+1)>1)
    {
        cout<<"1\n";
    }
    else
    {
        cout<<"2\n";
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}