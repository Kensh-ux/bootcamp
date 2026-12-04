//https://www.luogu.com.cn/problem/P2580

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    map<string,int> f;
    for(int i=0; i<n; ++i)
    {
        string name;
        cin >> name;
        f[name] = 0;  
    }

    int m;
    cin >> m;
    for(int i=0; i<m; ++i)
    {
        string llm;
        cin >> llm;
        auto it = f.find(llm);
        if(it != f.end() && f[llm] == 0)
        {
            cout << "OK" << '\n';
            f[llm] = 1;
        }
        else  if(it != f.end() && f[llm] != 0)
        {
            cout << "REPEAT" << '\n';
        }
        else
        {
            cout << "WRONG" << '\n';
        }
    }
    return 0;
}

// if那里可以更简洁
// if (it == f.end()) {
//             cout << "WRONG\n";
//         } else if (it->second == 0) {
//             cout << "OK\n";
//             it->second = 1;
//         } else {
//             cout << "REPEAT\n";
//         }