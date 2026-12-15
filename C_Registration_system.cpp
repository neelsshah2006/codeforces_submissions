#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    unordered_map<string, int> mp;
    for(int i = 0; i < n; i++) {
        cin >> s;
        if(mp.find(s) != mp.end()) {
            cout << s << ++mp[s] << "\n";
        } else {
            mp.insert({s, 0});
            cout << "OK\n";
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}