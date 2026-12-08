#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
#define nl '\n'
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
#define pb(x) push_back(x)
#define ok cout << "OK\n"
#define out(x) cout << #x << '=' << x << ' '
#define FOR(x) for(auto i:x)cout << i << ' '

void test(){
    string s;
    cin>>s;
    int i=0,mx=0,count=0;
    char chk=s[i];
    for(auto i:s){
        if(i!=chk){
            chk=i;
            count=1;
        }
        else{
            count++;
        }
        mx=max(count,mx);
    }
    cout<<mx;
}

// solution

void solve(){
    
}

int32_t main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    //int t; cin >> t; while (t--)
        solve();

    test();
    return 0;
}