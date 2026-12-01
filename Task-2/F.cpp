#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> a(n + 1);
    vector<long long> prefix1(n + 1, 0);
    vector<long long> prefix2(n + 1, 0);

    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        prefix1[i] = prefix1[i - 1] + a[i];
    }

    sort(a.begin() + 1, a.end());

    for (int i = 1; i <= n; i++)
    {
        prefix2[i] = prefix2[i - 1] + a[i];
    }

    int m;
    cin >> m;

    while (m--)
    {
        int type, l, r;
        cin >> type >> l >> r;

        if (type == 1)
            cout << prefix1[r] - prefix1[l - 1] << '\n';
        else
            cout << prefix2[r] - prefix2[l - 1] << '\n';
    }

    return 0;
}