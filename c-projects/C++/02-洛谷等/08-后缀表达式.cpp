//https://www.luogu.com.cn/problem/P1449

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    string s;
    cin >> s;

    stack<long long> st;
    long long num=0;

    for(char c : s)
    {
        if(isdigit((unsigned char)c))
        {
            num = num * 10 + (c - '0');
        }
        else if(c == '.')
        {
            st.push(num);
            num = 0;
        }
        else if(c == '@')
        {
            break;
        }
        else
        {
            long long b = st.top(); st.pop();
            long long a = st.top(); st.pop();
            if(c == '+') st.push(a+b);
            else if(c == '-') st.push(a-b);
            else if(c == '*') st.push(a * b);
            else st.push(a / b);
        }
    }

    cout << st.top() << '\n';
    return 0;
}