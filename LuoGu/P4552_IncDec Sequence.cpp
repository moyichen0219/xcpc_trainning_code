// 比赛/平台：洛谷
// 题目：P4552 [Poetize6] IncDec Sequence
// 链接：https://www.luogu.com.cn/problem/P4552
// 状态：已通过
// 算法：差分、贪心、正负差分配对

#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 1e5 + 10;
ll a[N];

void solve(){
    int n;
    cin >> n;

    for (int i = 1; i <= n; i ++){
        cin >> a[i];
    }

    ll x = 0;
    ll y = 0;

    for (int i = 1; i < n; i ++){
        ll diff = a[i + 1] - a[i];

        if (diff < 0){
            x -= diff;
        } else {
            y += diff;
        }
    }

    cout << max(x, y) << '\n' << abs(x - y) + 1 << '\n';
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
