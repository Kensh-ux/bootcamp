//https://www.luogu.com.cn/problem/P2615

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    
    vector<vector<int>> a(n,vector<int>(n,0));
    
    int x=0,y=n/2;
    a[x][y] = 1;

    for(int k=2; k<=n*n; ++k)
    {
        int nx,ny;
        if(x == 0 && y != n-1)
        {
            nx = n-1;
            ny = y+1;
        }
        else if(x != 0 && y == n-1)
        {
            nx = x-1;
            ny = 0;
        }
        else if(x == 0 && y == n-1)
        {
            nx = x+1;
            ny = y;
        }
        else if(a[x-1][y+1] == 0)
        {
            nx = x-1;
            ny = y+1;
        }
        else
        {
            nx = x+1;
            ny = y;
        }

        a[nx][ny] = k;
        x = nx;
        y = ny;
    }

    for(int i=0; i<n; ++i)
    {
        for(int j=0; j<n; ++j)
        {
            cout << a[i][j] << (j == n-1 ? '\n' : ' ');
        }
    }
    return 0;
}