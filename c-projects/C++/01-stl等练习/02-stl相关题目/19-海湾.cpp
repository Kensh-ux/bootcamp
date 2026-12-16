//https://www.luogu.com.cn/problem/P2058

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    queue<pair<int,int>> q;//构造先进先出，用pair包含 时间-国籍
    vector<int> cnt(100001,0);//记录下每个国家的人数
    int distinct = 0;//随时更新不同的国籍数

    while(n--)
    {
        int t,k;
        cin >> t >> k;

        for(int i=0; i<k; ++i)
        {
            int x;
            cin >> x;
            q.push({t,x});
            if(++cnt[x] == 1) ++distinct;
            //也可以写++cnr[x]; 
            //if(cnt[x]==1) ++distinct;
            //上文那么写可读性不强，但是简洁
        }
        while(!q.empty() && q.front().first <= t-86400)
        {
            int x = q.front().second;
            q.pop();
            if(--cnt[x] == 0) --distinct;
        }
    }

    cout << distinct << '\n';
    return 0;
}