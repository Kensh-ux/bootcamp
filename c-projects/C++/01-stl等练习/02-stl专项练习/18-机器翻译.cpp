//https://www.luogu.com.cn/problem/P1540

#include <bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int m,n;
	cin >> m >> n;
	
	queue<int> mp;
	vector<bool> mn(1001,false);
	int num=0;
	
	for(int i=0; i<n; ++i)
	{
		int x;
		cin >> x;
		if(mn[x]) continue;
		else if(mp.size() < m) 
		{
			mp.push(x);
			num++;
			mn[x] = true;
		} 
		else
		{
			mp.pop();
			mp.push(x);
			num++;
			mn[x] = false;
		}
	}
	
	cout << num << '\n';
	return 0;
}
