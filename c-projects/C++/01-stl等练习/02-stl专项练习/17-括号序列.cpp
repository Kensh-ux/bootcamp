//https://www.luogu.com.cn/problem/P1241

#include <bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	string s;
	cin >> s;
	
	int n=(int)s.size();
	
	vector<int> st(n);
	vector<bool> ths(n,false);
	
	for(int i=0; i<n; ++i)
	{
		if(s[i] == '(' || s[i] == '[')
		{
			st.push_back(i);
		}
		else
		{
			if(!st.empty())
			{
				char l=s[st.back()];
				bool ok = (l == '(' && s[i] == ')') ||
						  (l == '[' && s[i] == ']');
				if(ok)
				{
					ths[st.back()] = true;
					ths[i] = true;
					st.pop_back();
				}
			}
		}
	}
	
	string ans;
	for(int i=0; i<n; ++i)
	{
		if(ths[i])
		{
			ans += s[i];
		}
		else if(s[i] == '(' || s[i] == ')')
		{
			ans += "()";
		}
		else
		{
			ans += "[]";
		}
	}
	
	cout << ans << '\n';
	return 0;
}
