//https://www.luogu.com.cn/problem/P1334

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    priority_queue<int,vector<int>,greater<int>> pl;

    for(int i=0; i<n; ++i)
    {
        int l;
        cin >> l;
        pl.push(l);
    }

    long long ans = 0;
    while(pl.size() > 1)
    {
        long long a = pl.top(); pl.pop();
        long long b = pl.top(); pl.pop();
        ans += a+b;
        pl.push(ans);
    }

    cout << ans << '\n';
    return 0;
}