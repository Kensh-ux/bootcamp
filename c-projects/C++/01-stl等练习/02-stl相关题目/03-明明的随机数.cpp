//https://www.luogu.com.cn/problem/P1059

#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    set<int> s;
    for (int i = 0; i < n; ++i)
	{
        int x;
        cin >> x;
        s.insert(x);//重复的会自动忽略
    }

    cout << s.size() << '\n';//去重后的个数

    for (int x : s)
	//set 遍历就是从小到大
	{
        cout << x << ' ';
    }
    cout << '\n';

    return 0;
}
