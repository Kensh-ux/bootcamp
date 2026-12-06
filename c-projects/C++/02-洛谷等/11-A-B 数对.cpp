//https://www.luogu.com.cn/problem/P1102

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n,c,nu=0;
    cin >> n >> c;
    set<int> cp;
    cp.insert(c);

    vector<int> count(n);
    for(int i=0; i<n; ++i)
    {
        cin >> count[i];
    }

    sort(count.begin(),count.end());

    for(int i=n-1; i>=0; --i)
    {
        for(int j=i-1; j>=0; --j)
        {
            int num = count[i]-count[j];
            if(cp.count(num)) ++nu;
        }
    }

    cout << nu <<'\n';
    return 0;
}
