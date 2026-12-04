
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m, k;
    cin >> n >> m >> k;

    vector<int> h(n), b(m);

    for (int i = 0; i < n; i++)
        cin >> h[i];

    for (int i = 0; i < m; i++)
        cin >> b[i];

    sort(h.begin(), h.end());
    sort(b.begin(), b.end());

    int i = 0, j = 0, cnt = 0;

    while (i < n && j < m)
    {
        if (h[i] <= b[j])
        {
            cnt++;
            i++;
            j++;
        }
        else
        {
            j++;
        }

        if (cnt == k)
        {
            cout << "Yes\n";
            return 0;
        }
    }

    cout << "No\n";

    return 0;
}
