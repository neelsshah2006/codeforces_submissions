#include <bits/stdc++.h>
using namespace std;

void solve()
{
    string s;
    getline(cin, s);

    bool space = false;
    string ans = "";
    for (char c : s)
    {
        if (c == ' ')
        {
            if (!space)
            {
                space = true;
                ans += ' ';
            }
        }
        else if (c == '.' || c == ',' || c == '!' || c == '?')
        {
            char x = ans[ans.size() - 1];
            if (x == ' ')
            {
                ans[ans.size() - 1] = c;
            }
            else
            {
                ans += c;
            }

            ans += ' ';
            space = true;
        }
        else
        {
            ans += c;
            space = false;
        }
    }
    cout << ans << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}