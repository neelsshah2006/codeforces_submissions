#include <bits/stdc++.h>
using namespace std;

void solve()
{
    string s;
    cin >> s;
    int n = s.size();
    int max_1 = -1, max_2 = -1;
    for (int i = 0; i < n - 1; i++)
    {
        int sum = s[i] + s[i + 1] - '0' - '0';
        if (sum > 9)
        {
            max_2 = i;
        }
        else if (sum <= 9 && max_1 == -1)
        {
            max_1 = i;
        }
    }

    if (max_2 == -1)
    {
        s[max_1] = (char)(s[max_1] + s[max_1 + 1] - '0');
        s.erase(max_1 + 1, max_1 + 1);
    }
    else
    {
        int sum = s[max_2] + s[max_2 + 1] - '0' - '0';
        s[max_2 + 1] = (char)('0' + sum % 10);
        sum /= 10;
        s[max_2] = (char)('0' + sum);
    }

    cout << s << "\n";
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