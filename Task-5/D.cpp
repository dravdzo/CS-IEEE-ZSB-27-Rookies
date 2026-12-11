#include <bits/stdc++.h>
using namespace std;

string s1, s2;
int target, cnt = 0, total = 0;

void solve(int i, int pos)
{
    if (i == s2.size())
    {
        total++;

        if (pos == target)
            cnt++;

        return;
    }

    if (s2[i] == '+')
        solve(i + 1, pos + 1);

    else if (s2[i] == '-')
        solve(i + 1, pos - 1);

    else
    {
        solve(i + 1, pos + 1);
        solve(i + 1, pos - 1);
    }
}

int main()
{
    cin >> s1 >> s2;

    for (char c : s1)
    {
        if (c == '+')
            target++;
        else
            target--;
    }

    solve(0, 0);

    cout << fixed << setprecision(12)
         << (double)cnt / total << '\n';

    return 0;
}