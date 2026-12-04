//https://www.luogu.com.cn/problem/P2550

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    set<int> goal;//中奖号码

    for(int i=0; i<7; ++i)
    {
        int x;
        cin >>x;
        goal.insert(x);
    }

    vector<int> mp(8,0);
    while(n--)
    {
        int num=0;
        for(int i=0; i<7; ++i)
        {
            int x;
            cin >> x;
            if(goal.count(x)) num++;
        }
        mp[num]++;
    }

    for(int i=7; i>0; --i)
    {
        cout << mp[i] << ' ';
    }

    cout << '\n';
    return 0;
}