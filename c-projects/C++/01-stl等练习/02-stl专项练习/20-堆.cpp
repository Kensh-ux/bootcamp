//https://www.luogu.com.cn/problem/P3378

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    priority_queue<int,vector<int>,greater<int>> d;

    for(int i=0; i<n; ++i)
    {
        int op;
        cin >> op;
        if(op == 1)
        {
            int x;
            cin >> x;
            d.push(x);
        }
        else if(op == 2)
        {
            int d_min = d.top(); 
            cout << d_min << '\n';
            //这里可以直接用top取出值，先x在取数发生在之后要pop
            //cout << d.pop() << '\n';
        }
        else if(op == 3 && !d.empty())
        {
            d.pop();
        }
    }
    return 0;
}