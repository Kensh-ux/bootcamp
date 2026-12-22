#include <bits/stdc++.h>
using namespace std;

int cost[10] = {6, 2, 5, 5, 4, 5, 6, 3, 7, 6};

int match(int x) {
    if (x == 0) return cost[0];
    int s = 0;
    while (x > 0) {
        s += cost[x % 10];
        x /= 10;
    }
    return s;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int ans = 0;
    for (int a = 0; a <= 1000; ++a) {
        for (int b = 0; b <= 1000; ++b) {
            int c = a + b;
            if (match(a) + match(b) + match(c) + 4 == n)
                ++ans;
        }
    }
    cout << ans << '\n';
    return 0;
}