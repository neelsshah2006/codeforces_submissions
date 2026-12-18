
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int y;
    cin >> y;

    while (true)
    {
        y++;

        string s = to_string(y);
        set<char> st(s.begin(), s.end());

        if (st.size() == 4)
        {
            cout << y << '\n';
            return;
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