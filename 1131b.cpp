#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int x,y,z;
    cin>>x>>y>>z;
    int rounds = x+y+z;
    if(z<=y)
    {
        cout<<string(rounds,'R')<<"\n";
    }
     else if(x<=z)
    {
        cout<<string(rounds,'S')<<"\n";
    }
     else
    {
        cout<<string(rounds,'P')<<"\n";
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