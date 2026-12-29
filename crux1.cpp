#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int count=0;
    string a;
    string b;
    cin>>a;
    cin>>b;
    for(int i=0;i<4;i++)
    {
        count += min(10-abs(a[i]-b[i]),abs(a[i]-b[i]));
    }
    cout<<count<<"\n";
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