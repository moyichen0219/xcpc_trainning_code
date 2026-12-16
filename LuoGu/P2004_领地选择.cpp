// 比赛/平台：洛谷
// 题目：P2004 领地选择
// 链接：https://www.luogu.com.cn/problem/P2004
// 状态：已通过（账号；本地有内存风险）
// 算法：二维前缀和、枚举正方形
// 备注：两个 10010 × 10010 的 long long 数组共约 1.49 GiB，题面约束仅需支持 1000 × 1000。

#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 1e4 + 10;
ll a[N][N];
ll pre[N][N];

void solve(){
    int n, m, c;
    cin >> n >> m >> c;

    for (int i = 1; i <= n; i ++){
        for (int j = 1; j <= m; j ++){
            cin >> a[i][j];
        }
    }

    for (int i = 1; i <= n; i ++){
        for (int j = 1; j <= m; j ++){
            pre[i][j] = pre[i - 1][j] + pre[i][j - 1] - pre[i - 1][j - 1] + a[i][j];
        }
    }

    int ansx = 0;
    int ansy = 0;
    ll ans = LLONG_MIN;
    for (int i = 1; i <= n; i ++){
        for (int j = 1; j <= m; j ++){
            if (i + c - 1 > n || j + c - 1 > m){
                continue;
            }

            ll cur = pre[i + c - 1][j + c - 1] - pre[i - 1][j + c - 1] - pre[i + c - 1][j - 1] + pre[i - 1][j - 1];
            if (cur > ans){
                ansx = i;
                ansy = j;
                ans = cur;
            }
        }
    }

    cout << ansx << ' ' << ansy << '\n';
}

int main (){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    while (t --){
        solve();
    }
    return 0;
}
