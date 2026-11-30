//https://www.luogu.com.cn/problem/P1255

#include <bits/stdc++.h>
using namespace std;

vector<int> add(vector<int> a, vector<int> b); 

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    if (n == 1) { cout << 1; return 0; }
    if (n == 2) { cout << 2; return 0; }

    vector<int> a(1, 1);
    vector<int> b(1, 2);

    for (int i = 3; i <= n; i++) 
    {
        vector<int> c = add(a, b);
        a = b;
        b = c;
    }

    for (int i = (int)b.size() - 1; i >= 0; i--) cout << b[i];

    return 0;
}

vector<int> add(vector<int> a, vector<int> b) 
{
    vector<int> c;  
    int carry = 0;

    for (int i = 0; i < a.size() || i < b.size() || carry; i++) 
    {
        int sum = carry;

        if (i < a.size()) sum += a[i]; 
        if (i < b.size()) sum += b[i]; 

        c.push_back(sum % 10);  
        carry = sum / 10;       
    }
    return c;
}