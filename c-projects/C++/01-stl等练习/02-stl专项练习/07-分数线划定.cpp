//https://www.luogu.com.cn/problem/P1068

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n,m;
    cin >> n >> m;

    vector<pair<int,int>> v(n);
    for(int i=0; i<n; ++i)
    {
        int id,score;
        cin >> id >> score;
        v[i] = {score,id};
    }

    sort(v.begin(),v.end(),[](const pair<int,int> &a,const pair<int,int> &b)
        {
            if(a.first != b.first) return a.first > b.first;
            return a.second < b.second;
        });

    int rank = m*3/2;
    int line = v[rank-1].first;
    int cut=0;

    for(const auto &p : v)
    {
        if(p.first >= line) cut++;
    }

    cout << line << ' ' << cut << '\n';

    for(int i=0; i<cut; ++i)
    {
        cout << v[i].second << ' ' << v[i].first << '\n';
    }

    return  0;
}