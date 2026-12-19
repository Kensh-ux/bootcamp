#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    long long sum = 0;          // 当前前缀和
    long long minSum = 0;       // 见过的最小前缀和（空前缀为 0）
    long long ans = LLONG_MIN;  // 答案，必须非空

    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        sum += x;
        ans = max(ans, sum - minSum); // 先算答案
        minSum = min(minSum, sum);    // 再更新最小前缀和
    }
    cout << ans << '\n';
    return 0;
}