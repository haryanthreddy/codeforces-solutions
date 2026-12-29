#include <bits/stdc++.h>
using namespace std;
void solve()
{
    long long n;
    cin>>n;
    if(n%2==0)
    {
        if(n%4==2)
        {
            cout<<"Anirudh\n";
        }
        else if(n%4==0)
        {
            cout<<"Ayush\n";
        }
    }
    else
    {
        if(n%4==1)
        {
            cout<<"Anirudh\n";
        }
        else if(n%4==3)
        {
            cout<<"Ayush\n";
        }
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