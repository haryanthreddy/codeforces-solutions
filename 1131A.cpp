#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n,m;
    cin>>n>>m;
    string top,bottom;
    cin>>top>>bottom;
    vector <int> counts(26,0);
    for(char c: top)
    {
        counts[c - 'a']++;
    }
    for(char c :bottom)
    {
        counts[c-'a']--;
    }
    bool is_six =true;
    for(int i=0;i<26;i++)
    {
        char letter = 'a'+i;
        if(letter =='s' || letter == 'i' || letter =='x')
        {
            if(counts[i] != 1)
            {
                is_six =false;
            }
        }
            else
            {
                if(counts[i]!=0)
                {
                    is_six =false;
                }
            }
        }
        if(is_six)
        {
            cout<<"YES\n";
        }
        else{
            cout<<"NO\n";
        }
    }
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}