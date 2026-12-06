//https://www.luogu.com.cn/problem/P3367

//不是我咋看不懂了呢，之后再说
#include <bits/stdc++.h>
using namespace std;

vector<int> fa, sz;

int find_root(int x) {
    while (fa[x] != x) {
        fa[x] = fa[fa[x]];//路径压缩（隔代压缩）
        x = fa[x];
    }
    return x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    fa.resize(n + 1);
    sz.assign(n + 1, 1);
    for (int i = 1; i <= n; ++i) fa[i] = i;

    while (m--) {
        int z, x, y;
        cin >> z >> x >> y;

        int rx = find_root(x), ry = find_root(y);

        if (z == 1) {
            if (rx != ry) {
                if (sz[rx] < sz[ry]) swap(rx, ry);  // 小的挂到大的下面
                fa[ry] = rx;
                sz[rx] += sz[ry];
            }
        } else {
            cout << (rx == ry ? 'Y' : 'N') << '\n';
        }
    }
    return 0;
}