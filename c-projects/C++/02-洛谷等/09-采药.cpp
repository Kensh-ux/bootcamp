//https://www.luogu.com.cn/problem/P1048

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int T,M;
    cin >> T >> M;

    vector<int> dp(T+1,0);

    for(int i=0; i<M; ++i)
    {
        int t,v;
        cin >> t >> v;

        for(int j=T; j>=t; --j)
        {
            dp[j] = max(dp[j],dp[j-t] + v);
        }
    }
    cout << dp[T] << '\n';
    return 0;
}