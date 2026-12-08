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
 size_t countCommonUnique(const vector<int>& a, const vector<int>& b) {
    unordered_set<int> sa(a.begin(), a.end());
    unordered_set<int> counted;
    size_t count = 0;
    for (int x : b)
        if (sa.count(x) && counted.insert(x).second) ++count;
    return count;
    }

// solution

void solve(){
    vector <int>p;
    vector <int>q;
    p.pb(0);q.pb(0);
    int l,a,b;
    cin>>l>>a>>b;
    int i=1;
    while((i*a)%l!=p[0]){
        p.pb((i*a)%l);
        i++;
    }
    i=1;
    while((i*b)%l!=q[0]){
        q.pb((i*b)%l);
        i++;
    }
    int count=0;
    if(p.size()>=q.size()){
        for(int i=0;i<q.size();i++){
            for(auto g:p){
                if(g==q[i])count++;
            }
        }
    }
    else{
        for(int i=0;i<p.size();i++){
            for(auto g:q){
                if(g==p[i])count++;
            }
        }
    }
    cout<<count<<nl;
}

int32_t main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int t; cin >> t; while (t--)
        solve();

    test();
    return 0;
}