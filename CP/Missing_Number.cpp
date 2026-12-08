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

}

// solution

void solve(){
    int n;
    cin>>n;
    vector<ll>arr;
    for(int i=1;i<n;i++){
        int q;cin>>q;arr.pb(q);
    }
    sort(arr.begin(),arr.end());
    for(int i=1;i<=n;i++){
        if(i!=arr[i-1]){
            cout<<i;
            break;
        }
        
    }
}

int32_t main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    //int t; cin >> t; while (t--)
        solve();

    test();
    return 0;
}