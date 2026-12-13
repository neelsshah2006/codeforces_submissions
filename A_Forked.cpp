#include <bits/stdc++.h>
using namespace std;
static int dirs[4][2] = {{1, 1}, {1, -1}, {-1, 1}, {-1, -1}};

void solve()
{
    int a, b, xk, yk, xq, yq;
    cin >> a >> b >> xk >> yk >> xq >> yq;
    set<pair<int, int>> st;
    for (auto d : dirs)
    {
        int x1 = xk + d[0] * a;
        int y1 = yk + d[1] * b;
        st.insert({x1, y1});
        if (a != b)
        {
            int x2 = xk + d[0] * b;
            int y2 = yk + d[1] * a;
            st.insert({x2, y2});
        }
    }

    int count = 0;
    for (auto d : dirs)
    {
        int x1 = xq + d[0] * a;
        int y1 = yq + d[1] * b;
        if (st.find({x1, y1}) != st.end())
        {
            count++;
        }

        if (a != b)
        {
            int x2 = xq + d[0] * b;
            int y2 = yq + d[1] * a;
            if (st.find({x2, y2}) != st.end())
            {
                count++;
            }
        }
    }
    cout << count << "\n";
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