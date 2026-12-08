#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
#define nl '\n'
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define pb(x) push_back(x)
#define ok cout << "OK\n"
#define out(x) cout << #x << '=' << x << ' '
#define FOR(x)       \
    for (auto i : x) \
    cout << i << ' '

void test()
{
}
bool comp(string a, string b)
{
    if (a.size() != b.size())
    {
        return a.size() < b.size();
    }
    return a < b;
}

// solution

void solve()
{
    string string2 = "hello", string1 = "world";
    string string3 = string1+string2;
    sort(string3.begin(),string3.end());
    cout<<string3;
}

int32_t main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    // int t; cin >> t; while (t--)
    solve();

    test();
    return 0;
}