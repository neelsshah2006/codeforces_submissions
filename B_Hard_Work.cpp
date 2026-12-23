#include <bits/stdc++.h>
using namespace std;

void solve()
{
    string s[3];
    cin >> s[0] >> s[1] >> s[2];

    string reduced[3] = {""};
    for (int i = 0; i < 3; i++)
    {
        for (char c : s[i])
        {
            if (c == '-' || c == '_' || c == ';')
                continue;

            if (c >= 'A' && c <= 'Z')
            {
                c += 'a' - 'A';
            }
            reduced[i] += c;
        }
    }

    unordered_set<string> combinations;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (i == j)
                continue;

            int k = 0 ^ 1 ^ 2 ^ i ^ j;
            combinations.insert(reduced[i] + reduced[j] + reduced[k]);
        }
    }

    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        string t, m = "";
        cin >> t;

        for (char c : t)
        {
            if (c == '-' || c == '_' || c == ';')
                continue;

            if (c >= 'A' && c <= 'Z')
            {
                c += 'a' - 'A';
            }
            m += c;
        }

        cout << (combinations.find(m) != combinations.end() ? "ACC\n" : "WA\n");
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}