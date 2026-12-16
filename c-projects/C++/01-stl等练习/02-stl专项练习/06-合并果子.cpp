//https://www.luogu.com.cn/problem/P1090

#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    //小根堆：top()是当前最小值
    priority_queue<int, vector<int>, greater<int>> pq;

    for (int i = 0; i < n; ++i)
    {
        int x;
        cin >> x;
        pq.push(x);
    }

    long long ans = 0;//总消耗

    while (pq.size() > 1)
    {
        int a = pq.top(); pq.pop();//最小
        int b = pq.top(); pq.pop();//次小

        ans += a + b;//本次消耗
        pq.push(a + b);//新堆放回去
    }

    cout << ans << '\n';
    return 0;
}