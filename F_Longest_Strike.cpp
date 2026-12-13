
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    sort(a.begin(), a.end());
    int best_l = -1, best_r = -1;
    int curr_l = -1, curr_r = -1;
    for (int i = 0; i < n;)
    {
        int j = i;
        while (j < n && a[j] == a[i])
            j++;

        int freq = j - i;
        if (freq >= k)
        {
            if (curr_l != -1 && a[i] == curr_r + 1)
            {
                curr_r = a[i];
            }
            else
            {
                curr_l = curr_r = a[i];
            }

            if (best_l == -1 || curr_r - curr_l > best_r - best_l)
            {
                best_l = curr_l;
                best_r = curr_r;
            }
        }
        else
        {
            curr_l = curr_r = -1;
        }

        i = j;
    }

    if (best_l == -1)
        cout << -1 << '\n';
    else
        cout << best_l << " " << best_r << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}
