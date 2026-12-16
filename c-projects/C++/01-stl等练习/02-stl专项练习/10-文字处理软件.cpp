//https://www.luogu.com.cn/problem/P5734

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int q;
    cin >> q;
    string s;
    cin >> s;

    for(int i=0; i<q; ++i)
    {
        int count;
        cin >> count;
        switch (count)
        {
            case 1:
            {
                string str;
                cin >> str;
                s += str;
                cout << s << '\n';
                break;
            }
            

            case 2:
            {
                int n,m;
                cin >> n >> m;
                s = s.substr(n,m);
                cout << s << '\n';
                break;
            }

            case 3:
            {
                int a;
                string ds;
                cin >> a >> ds;
                s.insert(a,ds);
                cout << s << '\n';
                break;
            }
            default:
            {
                string k;
                cin >> k;
                size_t p = s.find(k);
                if(p == string::npos) cout << -1 << '\n';
                else cout << (int)p << '\n';
                break;
            }
        }
    }
    return 0;
}