#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, m;
    cin >> n >> m;

    long long squares = 0;
    long long lim = min(n, m);
    for (long long k = 1; k <= lim; ++k)
        squares += (n - k + 1) * (m - k + 1);

    long long all = n * (n + 1) / 2 * (m * (m + 1) / 2);
    cout << squares << ' ' << all - squares << '\n';
    return 0;
}