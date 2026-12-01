//https://www.luogu.com.cn/problem/P1047

#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int l,m;
    cin >> l >> m;

    vector<int> tree(l+2,1);

    int start,end;
    for(int i=0; i<m; ++i)
    {
        cin >> start >> end;
        for(int j=start; j<=end; ++j)
        {
            tree[j] = 0;
        }
    }

    int count=0;
    
    for(int i=0; i<=l; ++i)
    {
        if(tree[i]) count++;
    }

    cout << count << '\n';
    
    return 0;
}

//差分，我好像明白了
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int l, m;
    cin >> l >> m;

    vector<int> diff(l+2,0);

    for(int i=0; i<=l; ++i)
    {
        int u,v;
        cin >> u >> v;
        diff[u]++;
        diff[v+1]--;
    }

    int cur=0;
    int ans=0;

    for(int i=0; i<=l; ++i)
    {
        cur += diff[i];
        if(cur == 0) ans++;
    }

    cout << ans << '\n';
    return 0;
}
