#include <bits/stdc++.h>
using namespace std;

const int MAX = 200000;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k, q;
    cin >> n >> k >> q;

    vector<int> diff(MAX + 2, 0);
    vector<int> prefix(MAX + 1, 0);

    for (int i = 0; i < n; i++)
    {
        int l, r;
        cin >> l >> r;

        diff[l]++;
        diff[r + 1]--;
    }

    int active = 0;

    for (int i = 1; i <= MAX; i++)
    {
        active += diff[i];

        prefix[i] = prefix[i - 1];

        if (active >= k)
            prefix[i]++;
    }

    while (q--)
    {
        int a, b;
        cin >> a >> b;

        cout << prefix[b] - prefix[a - 1] << '\n';
    }

    return 0;
}