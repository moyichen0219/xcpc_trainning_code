// 比赛/平台：洛谷
// 题目：P2879 [USACO07JAN] Tallest Cow S
// 链接：https://www.luogu.com.cn/problem/P2879
// 状态：已通过（账号；本地需修正）
// 算法：区间差分、关系去重、前缀和
// 备注：本地按 n 次读取关系，题面要求读取 r 次。

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n, id, h, r;
    cin >> n >> id >> h >> r;

    map <pair <int, int>, int> mp;
    for (int i = 1; i <= n; i ++){
        int x, y;
        cin >> x >> y;

        if (x > y){
            swap(x, y);
        }

        if (mp.find({x, y}) != mp.end()){
            continue;
        }

        mp[{x, y}] ++;
    }

    vector <int> diff(n + 2, 0);
    for (auto [p, cnt] : mp){
        int x = p.first;
        int y = p.second;
        diff[x + 1] --;
        diff[y] ++;
    }

    int height = h;
    for (int i = 1; i <= n; i ++){
        height += diff[i];
        cout << height << '\n';
    }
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
