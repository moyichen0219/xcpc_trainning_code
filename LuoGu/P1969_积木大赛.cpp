// 比赛/平台：洛谷
// 题目：P1969 [NOIP 2013 提高组] 积木大赛
// 链接：https://www.luogu.com.cn/problem/P1969
// 状态：已通过
// 算法：贪心、差分、正差分求和

#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 1e5 + 10;
ll h[N];
ll diff[N];

void solve(){
    int n;
    cin >> n;

    for (int i = 1; i <= n; i ++){
        cin >> h[i];
    }

    for (int i = 1; i <= n; i ++){
        diff[i] = h[i] - h[i - 1];
    }

    ll ans = h[1];
    for (int i = 2; i <= n; i ++){
        if (diff[i] > 0){
            ans += diff[i];
        }
    }

    cout << ans << '\n';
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
