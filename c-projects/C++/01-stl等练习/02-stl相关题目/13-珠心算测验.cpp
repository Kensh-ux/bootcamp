//https://www.luogu.com.cn/problem/P2141

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    vector<int> a(n);
    set<int> s;

    for(int i=0; i<n; ++i)
    {
        cin >> a[i];
        s.insert(a[i]);
    }

    vector<bool> found(20001,false);

    for(int i=0; i<n; ++i)
    {
        for(int j=i+1; j<n; ++j)
        {
            int sum = a[i]+a[j];
            if(s.count(sum)) found[sum] = true;
        }
    }

    int ans=0;
    for(int x : s)
    {
        if(found[x]) ans++;
    }

    cout << ans << '\n';
    return 0;
}