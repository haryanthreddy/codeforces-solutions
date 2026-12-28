#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    cin>>n;
    vector <long long> a(n);
    long long sum =0;
    bool all_ones =true;
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        sum+=a[i];
        if(a[i]>1)
        {
            all_ones =false;
        }
    }
    if(all_ones)
    {
        cout<<"-1\n";
        return;
    }
    bool all_internal_ones =true;
    for(int i=1;i<n-1;i++)
    {
        if(a[i]>1)
        {
            all_internal_ones = false;
        }
    }
    if(all_internal_ones)
    {
        cout<< sum - (n-1)<<"\n";
    }
    else
    {
        cout<<sum -1<<"\n";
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