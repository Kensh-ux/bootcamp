//https://www.luogu.com.cn/problem/P1071


//自己写的时候被绕晕了……
//在 C++ 里，数组的本质就是字典（映射）。A[B] = C 的意思就是：查字典 A，输入 B，得到 C。
//我靠好有道理，还真是
#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    string mi,yuan,ask;//加密，原来的，要问的
    cin >> mi >> yuan >> ask;

    //p2c: Plain to Cipher (明文->密文), c2p: Cipher to Plain (密文->明文)
    vector<int> p2c(26,-1),c2p(26,-1);//映射

    for(auto i=0; i<mi.size(); ++i)
    {
        int p = yuan[i] - 'A';//明文字母
        int c = mi[i] - 'A';//密文字母

        if(p2c[p] != -1 && p2c[p] != c)
        {
            cout << "Failed\n";
            return 0;
        }

        if(c2p[c] != -1 && c2p[c] != p)
        {
            cout << "Failed\n";
            return 0;
        }

        p2c[p] = c;
        c2p[c] = p;
    }

     for(int i=0; i<26; ++i)
    {
        if(p2c[i] == -1)
        {
            cout << "Failed\n";
            return 0;
        }
    }

    string ans;
    for(char ch : ask)
    {
        int c = ch -'A';//要查的密文字母
        ans += char('A' + c2p[c]);//对应明文
    }

    cout << ans << '\n';
    return 0;
}

// 原答案
// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(0);

//     //玛德一直在思考map，忘了双数组就可以建立映射了
//     //fill是啥啊。我靠我没学
//     string enc,plain,ask;
//     cin >> enc >> plain >> ask;

//     int toch[26],toplain[26];
//     fill(toch,toch+26,-1);
//     fill(toplain,toplain+26,-1);

//     bool ok = true;

//     for(auto i=0; i<enc.size(); ++i)
//     {
//         int x = plain[i]-'A';//原文字母
//         int y = enc[i]-'A';//密文

//         if(toch[x] != -1 && toch[x] != y) ok = false;
//         if (toplain[y] != -1 && toplain[y] != x) ok = false;

//         toch[x] = y;
//         toplain[y] = x;
//     }

//     for(int i=0; i<26; ++i)
//     {
//         if(toch[i] == -1) ok = false;
//     }

//     if(!ok)
//     {
//         cout << "Failed\n";
//         return 0;
//     }

//     string ans;
//     for(char ch : ask)
//     {
//         int y = ch -'A';
//         ans += char('A' + toplain[y]);
//     }

//     cout << ans << '\n';
//     return 0;
// }
