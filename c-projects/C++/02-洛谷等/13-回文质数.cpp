#include <bits/stdc++.h>
using namespace std;

bool isPrime(int x) {
    if (x < 2) return false;
    if (x % 2 == 0) return x == 2;
    for (int d = 3; 1LL * d * d <= x; d += 2)
        if (x % d == 0) return false;
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    cin >> a >> b;

    vector<int> pal;
    for (int len = 1; len <= 8; ++len) {
        int half = (len + 1) / 2;
        int lo = 1, hi = 1;
        for (int i = 0; i < half; ++i) hi *= 10;
        lo = hi / 10;

        for (int h = lo; h < hi; ++h) {
            string s = to_string(h);
            string t = s;
            if (len % 2 == 1) t.pop_back(); // 奇数长度：中间那位不重复
            reverse(t.begin(), t.end());
            long long x = stoll(s + t);
            if (x >= a && x <= b) pal.push_back((int)x);
        }
    }

    sort(pal.begin(), pal.end());
    pal.erase(unique(pal.begin(), pal.end()), pal.end());

    for (int x : pal)
        if (isPrime(x)) cout << x << '\n';
    return 0;
}