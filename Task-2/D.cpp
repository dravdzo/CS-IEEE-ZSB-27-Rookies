#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    vector<int> prefix(n), suffix(n);

    prefix[0] = a[0];
    for (int i = 1; i < n; i++)
    {
        prefix[i] = gcd(prefix[i - 1], a[i]);
    }

    suffix[n - 1] = a[n - 1];
    for (int i = n - 2; i >= 0; i--)
    {
        suffix[i] = gcd(suffix[i + 1], a[i]);
    }

    int ans = 0;

    for (int i = 0; i < n; i++)
    {
        int g;

        if (i == 0)
            g = suffix[1];
        else if (i == n - 1)
            g = prefix[n - 2];
        else
            g = gcd(prefix[i - 1], suffix[i + 1]);

        ans = max(ans, g);
    }

    cout << ans << '\n';

    return 0;
}