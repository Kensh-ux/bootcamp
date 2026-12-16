//https://www.luogu.com.cn/problem/P1563

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n,m;
    cin >> n >> m;

    vector<int> dir(n);
    vector<string> job(n);

    for(int i=0; i<n; ++i)
    {
        cin >> dir[i] >> job[i];
    }

    int cur=0;
    while(m--)
    {
        int a,s;
        cin >> a >> s;
        if(dir[cur] == a)
        {
            cur = (cur - s + n)%n;
        } 
        else
        {
            cur = (cur +s)%n;
        }
    }

    cout << job[cur] << '\n';
    return 0;
}