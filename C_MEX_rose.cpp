#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, k;
    cin >> n >> k;
    int tmp;
    unordered_map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        cin >> tmp;
        mp[tmp]++;
    }

    int ops = 0;
    for (int i = 0; i < k; i++)
    {
        if (mp.find(i) == mp.end())
        {
            ops++;
        }
    }

    if (mp.find(k) != mp.end() && mp[k] > ops)
    {
        ops = mp[k];
    }
    cout << ops << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t-- > 0)
    {
        solve();
    }
    return 0;
}