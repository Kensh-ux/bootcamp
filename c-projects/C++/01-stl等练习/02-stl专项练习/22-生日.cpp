//https://www.luogu.com.cn/problem/P1104

#include <bits/stdc++.h>
using namespace std;

struct person
{
    string name;
    pair<int,pair<int,int>> birth;//年 月 日
    int id;
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    vector<person> a(n);

    for(int i=0; i<n; ++i)
    {
        int y,m,d;
        cin >> a[i].name >> y >> m >> d;

        a[i].birth = {y,{m,d}};
        a[i].id = i;
    }

    sort(a.begin(),a.end(),[](const person &x,const  person &y)
    {
        if(x.birth != y.birth) return x.birth < y.birth;
        return x.id > y.id;
    });

    for(const person &p : a)
    {
        cout << p.name << '\n';
    }
    return 0;
}