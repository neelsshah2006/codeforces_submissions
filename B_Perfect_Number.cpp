#include <bits/stdc++.h>
using namespace std;

int cal(int s)
{
    int sum = 0;
    while (s > 0)
    {
        sum += s % 10;
        s /= 10;
    }
    return sum;
}

void solve()
{
    int k;
    cin >> k;

    int start = 10;
    while (k > 0)
    {
        start += 9;
        int s = 0;
        if (cal(start) == 10)
            k--;
    }

    cout << start << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}