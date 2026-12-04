
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    vector<long long> a(n), b(m);

    for (auto &x : a)
        cin >> x;
    for (auto &x : b)
        cin >> x;

    int j = 0;
    long long ans = 0;

    for (int i = 0; i < n; i++)
    {

        while (j + 1 < m &&
               abs(a[i] - b[j + 1]) <= abs(a[i] - b[j]))
        {
            j++;
        }

        ans = max(ans, abs(a[i] - b[j]));
    }

    cout << ans << '\n';

    return 0;
}
