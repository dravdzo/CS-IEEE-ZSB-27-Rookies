#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, k;
    cin >> n >> k;

    vector<int> a(n), freq(n + 1), limit(n + 1);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        freq[a[i]]++;
    }

    for (int i = 1; i <= n; i++)
    {
        if (freq[i] % k != 0)
        {
            cout << 0 << '\n';
            return;
        }
        limit[i] = freq[i] / k;
    }

    vector<int> cnt(n + 1, 0);

    int l = 0;
    long long ans = 0;

    for (int r = 0; r < n; r++)
    {
        cnt[a[r]]++;

        while (cnt[a[r]] > limit[a[r]])
        {
            cnt[a[l]]--;
            l++;
        }

        ans += r - l + 1;
    }

    cout << ans << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}