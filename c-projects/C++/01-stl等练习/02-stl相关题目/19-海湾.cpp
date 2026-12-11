//https://www.luogu.com.cn/problem/P2058

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    queue<pair<int, int>> q;      // (到达时间, 国籍)
    vector<int> cnt(100001, 0);    // 每个国籍在窗口内的人数
    int distinct = 0;              // 窗口内不同国籍数

    while (n--) {
        int t, k;
        cin >> t >> k;

        for (int i = 0; i < k; ++i) {
            int x;
            cin >> x;
            q.push({t, x});
            if (++cnt[x] == 1) ++distinct;
        }

        while (!q.empty() && q.front().first <= t - 86400) {
            int x = q.front().second;
            q.pop();
            if (--cnt[x] == 0) --distinct;
        }

        cout << distinct << '\n';
    }
    return 0;
}