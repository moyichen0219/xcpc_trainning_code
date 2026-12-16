// 比赛/平台：洛谷
// 题目：P2426 删数
// 链接：https://www.luogu.com.cn/problem/P2426
// 状态：已通过
// 算法：线性动态规划、枚举末段起点

#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 1010;
int a[N];

void solve(){
    int n;
    cin >> n;

    for (int i = 1; i <= n; i ++){
        cin >> a[i];
    }

    vector <ll> dp(n + 1, 0);

    for (int i = 1; i <= n; i ++){

        dp[i] = max(dp[i], dp[i - 1] + a[i]);

        for (int j = 1; j <= i; j ++){
            dp[i] = max(dp[i], dp[j - 1] + abs(a[i] - a[j]) * 1ll * (i - j + 1));
        }
    }

    cout << dp[n] << '\n';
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
