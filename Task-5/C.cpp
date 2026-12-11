#include <bits/stdc++.h>
using namespace std;

int n;
long long total = 0, ans = LLONG_MAX;
vector<long long> a;

void solve(int i, long long sum)
{
    if (i == n)
    {
        ans = min(ans, abs(total - 2 * sum));
        return;
    }

    solve(i + 1, sum + a[i]);

    solve(i + 1, sum);
}

int main()
{
    cin >> n;

    a.resize(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        total += a[i];
    }

    solve(0, 0);

    cout << ans << '\n';

    return 0;
}