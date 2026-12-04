
#include <bits/stdc++.h>
using namespace std;

long long n, k;

bool check(long long v) {
    long long sum = 0;

    while (v > 0) {
        sum += v;
        v /= k;
    }

    return sum >= n;
}

int main() {
    cin >> n >> k;

    long long l = 1, r = n, ans = n;

    while (l <= r) {
        long long mid = l + (r - l) / 2;

        if (check(mid)) {
            ans = mid;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }

    cout << ans << '\n';

    return 0;
}

