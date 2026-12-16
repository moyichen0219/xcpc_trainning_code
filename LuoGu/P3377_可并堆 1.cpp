// 比赛/平台：洛谷
// 题目：P3377 【模板】可并堆 1
// 链接：https://www.luogu.com.cn/problem/P3377
// 状态：已通过
// 算法：左偏树、并查集、路径压缩

#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 1e5 + 10;

int val[N];
int ls[N], rs[N];
int fa[N];
int dis[N];
bool del[N];

void init(int n){
    dis[0] = 0;

    for (int i = 1; i <= n; i ++){
        ls[i] = rs[i] = 0;
        dis[i] = 1;
        fa[i] = i;
        del[i] = false;
    }
}

int merge(int x, int y){
    if (!x || !y){
        return x ? x : y;
    }

    if (val[x] > val[y] || (val[x] == val[y] && x > y)){
        swap(x, y);
    }

    rs[x] = merge(rs[x], y);

    if (dis[ls[x]] < dis[rs[x]]){
        swap(ls[x], rs[x]);
    }

    dis[x] = dis[rs[x]] + 1;

    return x;
}

int push(int root, int x){
    ls[x] = rs[x] = 0;
    dis[x] = 1;

    return merge(root, x);
}

int top(int x){
    return val[x];
}

int pop(int x){
    del[x] = true;

    int root = merge(ls[x], rs[x]);

    fa[root] = root;
    fa[x] = root;

    ls[x] = rs[x] = 0;

    return root;
}

int find(int x){
    if (fa[x] == x){
        return x;
    }

    return fa[x] = find(fa[x]);
}

void solve(){
    int n, m;
    cin >> n >> m;

    init(n);

    for (int i = 1; i <= n; i ++){
        cin >> val[i];
    }

    for (int i = 1; i <= m; i ++){
        int op;
        cin >> op;

        if (op == 1){
            int x, y;
            cin >> x >> y;

            if (del[x] || del[y]){
                continue;
            }

            x = find(x);
            y = find(y);

            if (x == y){
                continue;
            }

            int root = merge(x, y);

            fa[x] = fa[y] = root;
        } else if (op == 2){
            int x;
            cin >> x;

            if (del[x]){
                cout << -1 << '\n';
                continue;
            }

            x = find(x);

            cout << top(x) << '\n';

            pop(x);
        }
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
