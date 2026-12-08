#include <bits/stdc++.h>
using namespace std;

void solve()
{
    string guest, host, stack;
    cin >> guest >> host >> stack;
    if (guest.size() + host.size() != stack.size())
    {
        cout << "NO\n";
        return;
    }

    int freq[26] = {0};
    for (char c : guest)
    {
        freq[c - 'A']++;
    }
    for (char c : host)
    {
        freq[c - 'A']++;
    }

    bool ans = true;
    for (char c : stack)
    {
        if (freq[c - 'A'] == 0)
        {
            ans = false;
            break;
        }
        freq[c - 'A']--;
    }

    cout << (ans ? "YES\n" : "NO\n");
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}