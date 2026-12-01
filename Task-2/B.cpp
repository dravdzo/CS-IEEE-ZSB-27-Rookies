
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n, q;
        cin >> n >> q;

        vector<long long> prefix(n + 1, 0);

        for (int i = 1; i <= n; i++)
        {
            long long x;
            cin >> x;

            prefix[i] = prefix[i - 1] + x;
        }

        long long total = prefix[n];

        while (q--)
        {
            int l, r;
            long long k;
            cin >> l >> r >> k;

            long long rangeSum = prefix[r] - prefix[l - 1];
            long long length = r - l + 1;

            long long newTotal = total - rangeSum + length * k;

            if (newTotal % 2 == 1)
                cout << "YES\n";
            else
                cout << "NO\n";
        }
    }

    return 0;
}
