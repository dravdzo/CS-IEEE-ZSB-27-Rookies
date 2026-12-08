#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<int> w(n);
    for (int i = 0; i < n; i++)
        cin >> w[i];

    int l = 0, r = n - 1;
    int sumA = 0, sumB = 0;
    int ans = 0;

    while (l <= r)
    {
        if (sumA <= sumB)
        {
            sumA += w[l++];
        }
        else
        {
            sumB += w[r--];
        }

        if (sumA == sumB)
            ans = l + (n - 1 - r);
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
        solve();

    return 0;
}