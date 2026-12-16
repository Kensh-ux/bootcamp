//https://www.luogu.com.cn/problem/P2580

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    string pas;
    getline(cin,pas);

    string s,t;
    for(char c : pas)
    {
        if(!isspace((unsigned char)c)) t += c;
    }

    s = t;
    int val[3] = {0,0,0};

    for(auto i=0; i+4<s.size(); i += 5)
    {
        int lhs = s[i] - 'a';
        char rhs = s[i+3];

        if(rhs >= '0' && rhs <= '9')
        {
            val[lhs] = rhs - '0';
        }
        else
        {
            val[lhs] = val[rhs - 'a'];//可能出现a = b的情况
        }
    }
    
    cout << val[0] << ' ' << val[1] << ' ' << val[2] << '\n';
    
    return 0;
}