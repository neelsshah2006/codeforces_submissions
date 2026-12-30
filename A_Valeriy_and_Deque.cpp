#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve()
{
    int n, q;
    cin >> n >> q;

    deque<int> dq;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        dq.push_back(x);
    }

    vector<pair<int, int>> ops;
    while (dq.front() != *max_element(dq.begin(), dq.end()))
    {
        int a = dq.front();
        dq.pop_front();

        int b = dq.front();
        dq.pop_front();

        ops.push_back({a, b});

        if (a > b)
        {
            dq.push_front(a);
            dq.push_back(b);
        }
        else
        {
            dq.push_front(b);
            dq.push_back(a);
        }
    }

    vector<int> remaining;
    int max = dq.front();
    dq.pop_front();
    while (!dq.empty())
    {
        remaining.push_back(dq.front());
        dq.pop_front();
    }

    while (q--)
    {
        ll m;
        cin >> m;

        if (m <= (ll)ops.size())
        {
            cout << ops[m - 1].first << " " << ops[m - 1].second << "\n";
        }
        else
        {
            ll idx = (m - (ll)ops.size() - 1) % (n - 1);
            cout << max << " " << remaining[idx] << "\n";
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
