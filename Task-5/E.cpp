#include <bits/stdc++.h>
using namespace std;

string s;
set<string> ans;
bool used[8];

void solve(string cur)
{
    if (cur.size() == s.size())
    {
        ans.insert(cur);
        return;
    }

    for (int i = 0; i < s.size(); i++)
    {
        if (!used[i])
        {
            used[i] = true;

            solve(cur + s[i]);

            used[i] = false;
        }
    }
}

int main()
{
    cin >> s;

    solve("");

    cout << ans.size() << '\n';

    for (auto x : ans)
        cout << x << '\n';

    return 0;
}