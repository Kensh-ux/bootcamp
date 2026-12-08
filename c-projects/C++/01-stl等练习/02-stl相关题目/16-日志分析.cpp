//https://www.luogu.com.cn/problem/P1165

#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    stack<int> st;
    stack<int> mx;

    while (n--) 
    {
        int op;
        cin >> op;

        if (op == 0)
        {
            int x;
            cin >> x;
            st.push(x);
            if (mx.empty()) mx.push(x);
            else mx.push(max(x, mx.top()));
        } 
        else if (op == 1) 
        {
            if (!st.empty()) 
            {
                st.pop();
                mx.pop();
            }
        } 
        else 
        {
            cout << (mx.empty() ? 0 : mx.top()) << '\n';
        }

    }
    return 0;
}