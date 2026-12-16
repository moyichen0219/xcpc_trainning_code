# XCPC 代码仓库

本仓库按 **平台 → 比赛/题号** 归档，共有 355 个非空 C++ 源文件：337 个题目及历史实现文件和 18 个算法模板。题目链接、代码状态与源码入口汇总如下。

## 状态说明

- `已通过`：平台账号显示该题已经通过；若仓库文件并非完整版本，会在备注中单独说明。
- `未通过`：实现形态较完整，但平台账号显示该题尚未通过。
- `待验证`：已有完整实现，但仓库中没有可核对的在线评测记录。
- `未完成`：空框架、部分实现，或实现与题意不符。
- `模板`：通用算法实现，不对应单一在线评测题目。

> 整理时未删除 `.exe`、`.cph`、`.idea` 或 `.vscode` 等已有文件。

## 当前验证结果

- 最近一次全仓语法检查覆盖当时的 180 个 `.cpp` 文件；此后新增的 175 个源码按用户要求仅做轻量静态整理，不重复全仓编译。
- 已完成的样例或构造回归记录为：35 个文件、64 组检查，64/64 组通过。本轮不增加批量运行回归计数；P2662 与 P3868 的本地边界缺陷均已单独标注。
- 样例通过不等于在线评测通过。2026-12-16 核对了洛谷新增题面、洛谷与 Codeforces 已归档题目的账号状态，以及 AtCoder 的 ABC233 D 和 ABC471 F。QOJ、CSES 新增题目元数据分别于 2026-11-17、2026-11-08 核对，CCPC2026 网络热身赛第二场最近于 2026-10-13 核对，其余平台的历史核对日期见各目录 README。

## AtCoder

| 比赛 | 题目 | 代码 | 状态 | 主题 |
| --- | --- | --- | --- | --- |
| 典型 90 问 | [002 - Encyclopedia of Parentheses](https://atcoder.jp/contests/typical90/tasks/typical90_b) | [002_Encyclopedia of Parentheses.cpp](./AtCoder/002_Encyclopedia%20of%20Parentheses.cpp) | 已通过 | DFS、回溯、括号序列生成 |
| 算法与数学 演习问题集 | [060 - Stones Game 1](https://atcoder.jp/contests/math-and-algorithm/tasks/math_and_algorithm_az) | [060_Stones Game 1.cpp](./AtCoder/060_Stones%20Game%201.cpp) | 已通过 | 博弈论、数学 |
| Educational DP Contest | [A - Frog 1](https://atcoder.jp/contests/dp/tasks/dp_a) | [DP_A_Frog 1.cpp](./AtCoder/DP_A_Frog%201.cpp) | 已通过 | 动态规划、线性 DP |
| Educational DP Contest | [B - Frog 2](https://atcoder.jp/contests/dp/tasks/dp_b) | [DP_B_Frog 2.cpp](./AtCoder/DP_B_Frog%202.cpp) | 已通过 | 动态规划、线性 DP |
| Educational DP Contest | [C - Vacation](https://atcoder.jp/contests/dp/tasks/dp_c) | [DP_C_Vacation.cpp](./AtCoder/DP_C_Vacation.cpp) | 已通过 | 动态规划、状态转移 |
| Educational DP Contest | [D - Knapsack 1](https://atcoder.jp/contests/dp/tasks/dp_d) | [DP_D_Knapsack 1.cpp](./AtCoder/DP_D_Knapsack%201.cpp) | 已通过 | 动态规划、01 背包 |
| Educational DP Contest | [F - LCS](https://atcoder.jp/contests/dp/tasks/dp_f) | [DP_F_LCS.cpp](./AtCoder/DP_F_LCS.cpp) | 已通过 | 字符串动态规划、LCS、方案恢复 |
| Educational DP Contest | [G - Longest Path](https://atcoder.jp/contests/dp/tasks/dp_g) | [DP_G_Longest Path.cpp](./AtCoder/DP_G_Longest%20Path.cpp) | 已通过 | DAG 动态规划、记忆化 DFS |
| Educational DP Contest | [H - Grid 1](https://atcoder.jp/contests/dp/tasks/dp_h) | [DP_H_Grid 1.cpp](./AtCoder/DP_H_Grid%201.cpp) | 已通过 | 网格动态规划、路径计数 |
| Educational DP Contest | [I - Coins](https://atcoder.jp/contests/dp/tasks/dp_i) | [DP_I_Coins.cpp](./AtCoder/DP_I_Coins.cpp) | 已通过 | 概率动态规划、正面次数计数 |
| Educational DP Contest | [P - Independent Set](https://atcoder.jp/contests/dp/tasks/dp_p) | [DP_P_Independent Set.cpp](./AtCoder/DP_P_Independent%20Set.cpp) | 已通过 | 树形动态规划、独立集计数 |
| Educational DP Contest | [Q - Flowers](https://atcoder.jp/contests/dp/tasks/dp_q) | [DP_Q_Flowers.cpp](./AtCoder/DP_Q_Flowers.cpp) | 已通过 | 动态规划、树状数组、前缀最大值 |
| ABC 085 | [D - Katana Thrower](https://atcoder.jp/contests/abc085/tasks/abc085_d) | [ABC085_D_Katana Thrower.cpp](./AtCoder/ABC085_D_Katana%20Thrower.cpp) | 已通过（账号；本地需修正） | 贪心、排序 |
| ABC 121 | [C - Energy Drink Collector](https://atcoder.jp/contests/abc121/tasks/abc121_c) | [ABC121_C_Energy Drink Collector.cpp](./AtCoder/ABC121_C_Energy%20Drink%20Collector.cpp) | 已通过 | 贪心、排序 |
| ABC 126 | [D - Even Relation](https://atcoder.jp/contests/abc126/tasks/abc126_d) | [ABC126_D_Even Relation.cpp](./AtCoder/ABC126_D_Even%20Relation.cpp) | 已通过 | 树上 DFS、二分图染色、路径奇偶性 |
| ABC 129 | [C - Typical Stairs](https://atcoder.jp/contests/abc129/tasks/abc129_c) | [ABC129_C_Typical Stairs.cpp](./AtCoder/ABC129_C_Typical%20Stairs.cpp) | 已通过 | 动态规划、计数 |
| ABC 131 | [D - Megalomania](https://atcoder.jp/contests/abc131/tasks/abc131_d) | [ABC131_D_Megalomania.cpp](./AtCoder/ABC131_D_Megalomania.cpp) | 已通过 | 贪心、按截止时间排序 |
| ABC 135 | [C - City Savers](https://atcoder.jp/contests/abc135/tasks/abc135_c) | [ABC135_C_City Savers.cpp](./AtCoder/ABC135_C_City%20Savers.cpp) | 已通过 | 贪心、模拟 |
| ABC 136 | [C - Build Stairs](https://atcoder.jp/contests/abc136/tasks/abc136_c) | [ABC136_C_Build Stairs.cpp](./AtCoder/ABC136_C_Build%20Stairs.cpp) | 已通过 | 贪心、差分 |
| ABC 140 | [C - Maximal Value](https://atcoder.jp/contests/abc140/tasks/abc140_c) | [ABC140_C_Maximal Value.cpp](./AtCoder/ABC140_C_Maximal%20Value.cpp) | 已通过 | 贪心、相邻约束 |
| ABC 147 | [C - HonestOrUnkind2](https://atcoder.jp/contests/abc147/tasks/abc147_c) | [ABC147_C_HonestOrUnkind2.cpp](./AtCoder/ABC147_C_HonestOrUnkind2.cpp) | 已通过 | 二进制枚举、状态验证 |
| ABC 153 | [C - Fennec vs Monster](https://atcoder.jp/contests/abc153/tasks/abc153_c) | [ABC153_C_Fennec vs Monster.cpp](./AtCoder/ABC153_C_Fennec%20vs%20Monster.cpp) | 已通过 | 排序、贪心 |
| ABC 164 | [D - Multiple of 2019](https://atcoder.jp/contests/abc164/tasks/abc164_d) | [ABC164_D_Multiple of 2019.cpp](./AtCoder/ABC164_D_Multiple%20of%202019.cpp) | 已通过 | 后缀取模、同余、频次映射 |
| ABC 168 | [D - .. (Double Dots)](https://atcoder.jp/contests/abc168/tasks/abc168_d) | [ABC168_D_.. (Double Dots).cpp](<./AtCoder/ABC168_D_.. (Double Dots).cpp>) | 已通过 | BFS、最短路树、父节点记录 |
| ABC 176 | [C - Step](https://atcoder.jp/contests/abc176/tasks/abc176_c) | [ABC176_C_Step.cpp](./AtCoder/ABC176_C_Step.cpp) | 已通过 | 贪心、前缀最大值 |
| ABC 183 | [C - Travel](https://atcoder.jp/contests/abc183/tasks/abc183_c) | [ABC183_C_Travel.cpp](./AtCoder/ABC183_C_Travel.cpp) | 已通过 | 全排列、暴力枚举 |
| ABC 190 | [C - Bowls and Dishes](https://atcoder.jp/contests/abc190/tasks/abc190_c) | [ABC190_C_Bowls and Dishes.cpp](./AtCoder/ABC190_C_Bowls%20and%20Dishes.cpp) | 已通过 | DFS、回溯、状态枚举 |
| ABC 203 | [C - Friends and Travel costs](https://atcoder.jp/contests/abc203/tasks/abc203_c) | [ABC203_C_Friends and Travel costs.cpp](./AtCoder/ABC203_C_Friends%20and%20Travel%20costs.cpp) | 已通过 | 排序、贪心 |
| ABC 208 | [C - Fair Candy Distribution](https://atcoder.jp/contests/abc208/tasks/abc208_c) | [ABC208_C_Fair Candy Distribution.cpp](./AtCoder/ABC208_C_Fair%20Candy%20Distribution.cpp) | 已通过 | 排序、模拟 |
| ABC 209 | [D - Collision](https://atcoder.jp/contests/abc209/tasks/abc209_d) | [ABC209_D_Collision.cpp](./AtCoder/ABC209_D_Collision.cpp) | 已通过 | 树上距离、LCA、奇偶性 |
| ABC 211 | [C - chokudai](https://atcoder.jp/contests/abc211/tasks/abc211_c) | [ABC211_C_chokudai.cpp](./AtCoder/ABC211_C_chokudai.cpp) | 已通过 | 动态规划、子序列计数 |
| ABC 212 | [C - Min Difference](https://atcoder.jp/contests/abc212/tasks/abc212_c) | [ABC212_C_Min Difference.cpp](./AtCoder/ABC212_C_Min%20Difference.cpp) | 已通过 | 排序、双指针 |
| ABC 221 | [C - Select Mul](https://atcoder.jp/contests/abc221/tasks/abc221_c) | [ABC221_C_Select Mul.cpp](./AtCoder/ABC221_C_Select%20Mul.cpp) | 已通过 | 二进制枚举、排序、数位构造 |
| ABC 229 | [C - Cheese](https://atcoder.jp/contests/abc229/tasks/abc229_c) | [ABC229_C_Cheese.cpp](./AtCoder/ABC229_C_Cheese.cpp) | 已通过 | 贪心、排序 |
| ABC 229 | [D - Longest X](https://atcoder.jp/contests/abc229/tasks/abc229_d) | [ABC229_D_Longest X.cpp](./AtCoder/ABC229_D_Longest%20X.cpp) | 已通过 | 滑动窗口、双指针、前缀和 |
| ABC 233 | [D - Count Interval](https://atcoder.jp/contests/abc233/tasks/abc233_d) | [ABC233_D_Count Interval.cpp](./AtCoder/ABC233_D_Count%20Interval.cpp) | 已通过 | 前缀和、频次映射、子数组计数 |
| ABC 239 | [E - Subtree K-th Max](https://atcoder.jp/contests/abc239/tasks/abc239_e) | [ABC239_E_Subtree K-th Max.cpp](./AtCoder/ABC239_E_Subtree%20K-th%20Max.cpp) | 已通过 | 树上 DFS、Top-K 合并 |
| ABC 240 | [C - Jumping Takahashi](https://atcoder.jp/contests/abc240/tasks/abc240_c) | [ABC240_C_Jumping Takahashi.cpp](./AtCoder/ABC240_C_Jumping%20Takahashi.cpp) | 已通过 | 动态规划、可达性 |
| ABC 245 | [C - Choose Elements](https://atcoder.jp/contests/abc245/tasks/abc245_c) | [ABC245_C_Choose Elements.cpp](./AtCoder/ABC245_C_Choose%20Elements.cpp) | 已通过 | 动态规划、状态压缩 |
| ABC 246 | [C - Coupon](https://atcoder.jp/contests/abc246/tasks/abc246_c) | [ABC246_C_Coupon.cpp](./AtCoder/ABC246_C_Coupon.cpp) | 已通过 | 贪心、优先队列 |
| ABC 250 | [C - Adjacent Swaps](https://atcoder.jp/contests/abc250/tasks/abc250_c) | [ABC250_C_Adjacent Swaps.cpp](./AtCoder/ABC250_C_Adjacent%20Swaps.cpp) | 已通过 | 模拟、位置数组 |
| ABC 251 | [C - Poem Online Judge](https://atcoder.jp/contests/abc251/tasks/abc251_c) | [ABC251_C_Poem Online Judge.cpp](./AtCoder/ABC251_C_Poem%20Online%20Judge.cpp) | 已通过 | 集合、枚举 |
| ABC 252 | [C - Slot Strategy](https://atcoder.jp/contests/abc252/tasks/abc252_c) | [ABC252_C_Slot Strategy.cpp](./AtCoder/ABC252_C_Slot%20Strategy.cpp) | 已通过 | 枚举、排序 |
| ABC 258 | [C - Rotation](https://atcoder.jp/contests/abc258/tasks/abc258_c) | [ABC258_C_Rotation.cpp](./AtCoder/ABC258_C_Rotation.cpp) | 已通过 | 字符串、循环偏移 |
| ABC 269 | [D - Do use hexagon grid](https://atcoder.jp/contests/abc269/tasks/abc269_d) | [ABC269_D_Do use hexagon grid.cpp](./AtCoder/ABC269_D_Do%20use%20hexagon%20grid.cpp) | 已通过 | BFS、连通块、六边形网格 |
| ABC 271 | [C - Manga](https://atcoder.jp/contests/abc271/tasks/abc271_c) | [ABC271_C_Manga.cpp](./AtCoder/ABC271_C_Manga.cpp) | 已通过 | 贪心、排序、双指针 |
| ABC 274 | [D - Robot Arms 2](https://atcoder.jp/contests/abc274/tasks/abc274_d) | [ABC274_D_Robot Arms 2.cpp](./AtCoder/ABC274_D_Robot%20Arms%202.cpp) | 已通过 | 动态规划、二维可达性拆分 |
| ABC 277 | [C - Ladder Takahashi](https://atcoder.jp/contests/abc277/tasks/abc277_c) | [ABC277_C_Ladder Takahashi.cpp](./AtCoder/ABC277_C_Ladder%20Takahashi.cpp) | 已通过 | BFS、图遍历、离散顶点 |
| ABC 277 | [E - Crystal Switches](https://atcoder.jp/contests/abc277/tasks/abc277_e) | [ABC277_E_Crystal Switches.cpp](./AtCoder/ABC277_E_Crystal%20Switches.cpp) | 已通过 | 分层状态图、Dijkstra、零代价状态切换 |
| ABC 284 | [C - Count Connected Components](https://atcoder.jp/contests/abc284/tasks/abc284_c) | [ABC284_C_Count Connected Components.cpp](./AtCoder/ABC284_C_Count%20Connected%20Components.cpp) | 已通过 | 并查集、连通块 |
| ABC 286 | [C - Rotate and Palindrome](https://atcoder.jp/contests/abc286/tasks/abc286_c) | [ABC286_C_Rotate and Palindrome.cpp](./AtCoder/ABC286_C_Rotate%20and%20Palindrome.cpp) | 已通过 | 枚举、字符串、回文 |
| ABC 290 | [C - Max MEX](https://atcoder.jp/contests/abc290/tasks/abc290_c) | [ABC290_C_Max MEX.cpp](./AtCoder/ABC290_C_Max%20MEX.cpp) | 已通过 | 排序、MEX |
| ABC 293 | [C - Make Takahashi Happy](https://atcoder.jp/contests/abc293/tasks/abc293_c) | [ABC293_C_Make Takahashi Happy.cpp](./AtCoder/ABC293_C_Make%20Takahashi%20Happy.cpp) | 已通过 | DFS、回溯、路径枚举 |
| ABC 313 | [C - Approximate Equalization 2](https://atcoder.jp/contests/abc313/tasks/abc313_c) | [ABC313_C_Approximate Equalization 2.cpp](./AtCoder/ABC313_C_Approximate%20Equalization%202.cpp) | 已通过 | 排序、数学 |
| ABC 318 | [C - Blue Spring](https://atcoder.jp/contests/abc318/tasks/abc318_c) | [ABC318_C_Blue Spring.cpp](./AtCoder/ABC318_C_Blue%20Spring.cpp) | 已通过 | 贪心、排序 |
| ABC 325 | [C - Sensors](https://atcoder.jp/contests/abc325/tasks/abc325_c) | [ABC325_C_Sensors.cpp](./AtCoder/ABC325_C_Sensors.cpp) | 已通过 | BFS、网格连通块 |
| ABC 332 | [C - T-shirts](https://atcoder.jp/contests/abc332/tasks/abc332_c) | [ABC332_C_T-shirts.cpp](./AtCoder/ABC332_C_T-shirts.cpp) | 已通过 | 贪心、字符串模拟 |
| ABC 339 | [E - Smooth Subsequence](https://atcoder.jp/contests/abc339/tasks/abc339_e) | [ABC339_E_Smooth Subsequence.cpp](./AtCoder/ABC339_E_Smooth%20Subsequence.cpp) | 已通过 | 动态规划、线段树、区间最大值 |
| ABC 350 | [C - Sort](https://atcoder.jp/contests/abc350/tasks/abc350_c) | [ABC350_C_Sort.cpp](./AtCoder/ABC350_C_Sort.cpp) | 已通过 | 置换、位置数组、构造 |
| ABC 368 | [C - Triple Attack](https://atcoder.jp/contests/abc368/tasks/abc368_c) | [ABC368_C_Triple Attack.cpp](./AtCoder/ABC368_C_Triple%20Attack.cpp) | 已通过 | 周期模拟、数学 |
| ABC 378 | [D - Count Simple Paths](https://atcoder.jp/contests/abc378/tasks/abc378_d) | [ABC378_D_Count Simple Paths.cpp](./AtCoder/ABC378_D_Count%20Simple%20Paths.cpp) | 已通过 | DFS、回溯、路径计数 |
| ABC 468 | [A - Maximal Value](https://atcoder.jp/contests/abc468/tasks/abc468_a) | [ABC468_A_Maximal Value.cpp](./AtCoder/ABC468_A_Maximal%20Value.cpp) | 已通过 | 枚举、局部最大值 |
| ABC 471 | [A - Nine or Nein](https://atcoder.jp/contests/abc471/tasks/abc471_a) | [ABC471_A_Nine or Nein.cpp](./AtCoder/ABC471_A_Nine%20or%20Nein.cpp) | 已通过 | 枚举、基础运算 |
| ABC 471 | [B - Survey Tabulation](https://atcoder.jp/contests/abc471/tasks/abc471_b) | [ABC471_B_Survey Tabulation.cpp](./AtCoder/ABC471_B_Survey%20Tabulation.cpp) | 已通过 | 字符串、映射、计数 |
| ABC 471 | [C - Cookies and Greedy Takahashi](https://atcoder.jp/contests/abc471/tasks/abc471_c) | [ABC471_C_Cookies and Greedy Takahashi.cpp](./AtCoder/ABC471_C_Cookies%20and%20Greedy%20Takahashi.cpp) | 已通过 | 贪心、有序集合 |
| ABC 471 | [D - Chargers](https://atcoder.jp/contests/abc471/tasks/abc471_d) | [ABC471_D_Chargers.cpp](./AtCoder/ABC471_D_Chargers.cpp) | 已通过 | 优先队列、时间偏移 |
| ABC 471 | [E - Sum of Square of Sum](https://atcoder.jp/contests/abc471/tasks/abc471_e) | [ABC471_E_Sum of Square of Sum.cpp](./AtCoder/ABC471_E_Sum%20of%20Square%20of%20Sum.cpp) | 已通过 | 组合数学、快速幂 |
| ABC 471 | [F - Concat (maximize)](https://atcoder.jp/contests/abc471/tasks/abc471_f) | [ABC471_F_Concat (maximize).cpp](./AtCoder/ABC471_F_Concat%20%28maximize%29.cpp) | 未通过 | 字符串排序、贪心（待修正） |
| ABC 472 | [A - A](https://atcoder.jp/contests/abc472/tasks/abc472_a) | [ABC472_A_A.cpp](./AtCoder/ABC472_A_A.cpp) | 已通过 | 字符串、模拟 |
| ABC 472 | [B - Break a Stick](https://atcoder.jp/contests/abc472/tasks/abc472_b) | [ABC472_B_Break a Stick.cpp](./AtCoder/ABC472_B_Break%20a%20Stick.cpp) | 已通过 | 前缀和、枚举 |
| ABC 472 | [C - On a Diet](https://atcoder.jp/contests/abc472/tasks/abc472_c) | [ABC472_C_On a Diet.cpp](./AtCoder/ABC472_C_On%20a%20Diet.cpp) | 已通过 | 滑动窗口、模拟 |
| ABC 472 | [D - Bomber Mad](https://atcoder.jp/contests/abc472/tasks/abc472_d) | [ABC472_D_Bomber Mad.cpp](./AtCoder/ABC472_D_Bomber%20Mad.cpp) | 已通过 | 多源 BFS、网格最短路 |

详见 [AtCoder/README.md](./AtCoder/README.md)。

## 洛谷

| 题号 | 题目 | 代码 | 状态 | 主题 |
| --- | --- | --- | --- | --- |
| B3692 | [打 ACM 最快乐的就是滚榜读队名了（Easy Version）](https://www.luogu.com.cn/problem/B3692) | [B3692_打 ACM 最快乐的就是滚榜读队名了（Easy Version）.cpp](./LuoGu/B3692_打%20ACM%20最快乐的就是滚榜读队名了（Easy%20Version）.cpp) | 未完成 | ICPC 榜单、封榜滚榜、模拟（待实现） |
| B3879 | [连续数的和（加强版）](https://www.luogu.com.cn/problem/B3879) | [B3879_连续数的和（加强版）.cpp](./LuoGu/B3879_连续数的和（加强版）.cpp) | 已通过 | 数学、平方因子消除、奇偶分类、枚举 |
| B4168 | [分糖果](https://www.luogu.com.cn/problem/B4168) | [B4168_分糖果.cpp](./LuoGu/B4168_分糖果.cpp) | 已通过 | 动态规划、博弈 |
| P1004 | [方格取数](https://www.luogu.com.cn/problem/P1004) | [P1004_方格取数.cpp](./LuoGu/P1004_方格取数.cpp) | 未完成 | 贪心尝试；应改为双路径动态规划 |
| P1007 | [独木桥](https://www.luogu.com.cn/problem/P1007) | [P1007_独木桥.cpp](./LuoGu/P1007_独木桥.cpp) | 已通过 | 贪心、等价交换、极值 |
| P1009 | [阶乘之和](https://www.luogu.com.cn/problem/P1009) | [P1009_阶乘之和.cpp](./LuoGu/P1009_阶乘之和.cpp) | 已通过 | 高精度、乘法、加法 |
| P1012 | [拼数](https://www.luogu.com.cn/problem/P1012) | [P1012_拼数.cpp](./LuoGu/P1012_拼数.cpp) | 已通过 | 贪心排序、字符串拼接 |
| P1020 | [导弹拦截](https://www.luogu.com.cn/problem/P1020) | [P1020_导弹拦截.cpp](./LuoGu/P1020_导弹拦截.cpp) | 已通过 | 最长不上升子序列、最长上升子序列、二分优化 |
| P1042 | [乒乓球](https://www.luogu.com.cn/problem/P1042) | [P1042_乒乓球.cpp](./LuoGu/P1042_乒乓球.cpp) | 已通过 | 模拟 |
| P10505 | [Dropping Test](https://www.luogu.com.cn/problem/P10505) | [P10505_Dropping Test.cpp](./LuoGu/P10505_Dropping%20Test.cpp) | 已通过 | 01 分数规划、二分答案、贪心排序 |
| P10729 | [Dolls](https://www.luogu.com.cn/problem/P10729) | [P10729_Dolls.cpp](./LuoGu/P10729_Dolls.cpp) | 已通过 | 并查集、动态连续段、贡献维护 |
| P1082 | [同余方程](https://www.luogu.com.cn/problem/P1082) | [P1082_同余方程.cpp](./LuoGu/P1082_同余方程.cpp) | 已通过 | 扩展欧几里得、乘法逆元 |
| P1106 | [删数问题](https://www.luogu.com.cn/problem/P1106) | [P1106_删数问题.cpp](./LuoGu/P1106_删数问题.cpp) | 已通过 | 单调栈、贪心、前导零 |
| P1122 | [最大子树和](https://www.luogu.com.cn/problem/P1122) | [P1122_最大子树和.cpp](./LuoGu/P1122_最大子树和.cpp) | 已通过 | 树形动态规划、最大连通子树 |
| P1197 | [星球大战](https://www.luogu.com.cn/problem/P1197) | [P1197_星球大战.cpp](./LuoGu/P1197_星球大战.cpp) | 已通过 | 离线逆序、并查集、动态连通性 |
| P1223 | [排队接水](https://www.luogu.com.cn/problem/P1223) | [P1223_排队接水.cpp](./LuoGu/P1223_排队接水.cpp) | 已通过 | 贪心、排序、最短作业优先 |
| P1226 | [【模板】快速幂](https://www.luogu.com.cn/problem/P1226) | [P1226_快速幂.cpp](./LuoGu/P1226_快速幂.cpp) | 已通过 | 快速幂、模运算 |
| P1227 | [完美的对称](https://www.luogu.com.cn/problem/P1227) | [P1227_完美的对称.cpp](./LuoGu/P1227_完美的对称.cpp) | 已通过 | 几何中心、中心对称、频次映射 |
| P1273 | [有线电视网](https://www.luogu.com.cn/problem/P1273) | [P1273_有线电视网.cpp](./LuoGu/P1273_有线电视网.cpp) | 已通过 | 树形动态规划、树上背包、收益最大化 |
| P1330 | [封锁阳光大学](https://www.luogu.com.cn/problem/P1330) | [P1330_封锁阳光大学.cpp](./LuoGu/P1330_封锁阳光大学.cpp) | 未完成 | 二分图染色、连通块两侧计数（待实现） |
| P1339 | [Heat Wave G](https://www.luogu.com.cn/problem/P1339) | [P1339_Heat Wave G.cpp](./LuoGu/P1339_Heat%20Wave%20G.cpp) | 已通过 | Dijkstra、无向图最短路 |
| P1349 | [广义斐波那契数列](https://www.luogu.com.cn/problem/P1349) | [P1349_广义斐波那契数列.cpp](./LuoGu/P1349_广义斐波那契数列.cpp) | 已通过 | 矩阵快速幂、二阶线性递推、模运算 |
| P1352 | [没有上司的舞会](https://www.luogu.com.cn/problem/P1352) | [P1352_没有上司的舞会.cpp](./LuoGu/P1352_没有上司的舞会.cpp) | 已通过 | 树形动态规划、最大权独立集 |
| P1443 | [马的遍历](https://www.luogu.com.cn/problem/P1443) | [P1443_马的遍历.cpp](./LuoGu/P1443_马的遍历.cpp) | 已通过 | BFS、网格最短路、马步遍历 |
| P1495 | [中国剩余定理（CRT）/ 曹冲养猪](https://www.luogu.com.cn/problem/P1495) | [P1495_中国剩余定理（CRT）-曹冲养猪.cpp](./LuoGu/P1495_中国剩余定理（CRT）-曹冲养猪.cpp) | 已通过 | 中国剩余定理、扩展欧几里得 |
| P1516 | [青蛙的约会](https://www.luogu.com.cn/problem/P1516) | [P1516_青蛙的约会.cpp](./LuoGu/P1516_青蛙的约会.cpp) | 已通过 | 扩展欧几里得、线性同余方程 |
| P1546 | [最短网络 Agri-Net](https://www.luogu.com.cn/problem/P1546) | [P1546_最短网络 Agri-Net.cpp](./LuoGu/P1546_最短网络%20Agri-Net.cpp) | 已通过 | Kruskal、最小生成树、并查集 |
| P1551 | [亲戚](https://www.luogu.com.cn/problem/P1551) | [P1551_亲戚.cpp](./LuoGu/P1551_亲戚.cpp) | 已通过 | 并查集、连通性查询 |
| P1563 | [玩具谜题](https://www.luogu.com.cn/problem/P1563) | [P1563_玩具谜题.cpp](./LuoGu/P1563_玩具谜题.cpp) | 未完成 | 环形模拟 |
| P1576 | [最小花费](https://www.luogu.com.cn/problem/P1576) | [P1576_最小花费.cpp](./LuoGu/P1576_最小花费.cpp) | 已通过 | Dijkstra、乘法权值、反向最短路 |
| P1659 | [拉拉队排练](https://www.luogu.com.cn/problem/P1659) | [P1659_拉拉队排练.cpp](./LuoGu/P1659_拉拉队排练.cpp) | 已通过 | Manacher、奇回文计数、贪心、快速幂 |
| P1725 | [琪露诺](https://www.luogu.com.cn/problem/P1725) | [P1725_琪露诺.cpp](./LuoGu/P1725_琪露诺.cpp) | 已通过 | 动态规划、单调队列、滑动窗口最值 |
| P17331 | [Min Mex](https://www.luogu.com.cn/problem/P17331) | [P17331_Min Mex.cpp](./LuoGu/P17331_Min%20Mex.cpp) | 已通过 | 排序、贪心、MEX |
| P1803 | [凌乱的yyy / 线段覆盖](https://www.luogu.com.cn/problem/P1803) | [P1803_凌乱的yyy-线段覆盖.cpp](./LuoGu/P1803_凌乱的yyy-线段覆盖.cpp) | 已通过 | 贪心、区间调度、排序 |
| P1868 | [饥饿的奶牛](https://www.luogu.com.cn/problem/P1868) | [P1868_饥饿的奶牛.cpp](./LuoGu/P1868_饥饿的奶牛.cpp) | 已通过 | 动态规划、树状数组、区间调度 |
| P1879 | [Corn Fields G](https://www.luogu.com.cn/problem/P1879) | [P1879_Corn Fields G.cpp](./LuoGu/P1879_Corn%20Fields%20G.cpp) | 未完成 | 状态压缩动态规划（待实现） |
| P1880 | [石子合并](https://www.luogu.com.cn/problem/P1880) | [P1880_石子合并.cpp](./LuoGu/P1880_石子合并.cpp) | 已通过 | 环形区间动态规划、前缀和 |
| P1908 | [逆序对](https://www.luogu.com.cn/problem/P1908) | [P1908_逆序对.cpp](./LuoGu/P1908_逆序对.cpp) | 已通过 | 离散化、树状数组、逆序对 |
| P1939 | [矩阵加速（数列）](https://www.luogu.com.cn/problem/P1939) | [P1939_矩阵加速（数列）.cpp](./LuoGu/P1939_矩阵加速（数列）.cpp) | 已通过 | 矩阵快速幂、三阶线性递推 |
| P1962 | [斐波那契数列](https://www.luogu.com.cn/problem/P1962) | [P1962_斐波那契数列.cpp](./LuoGu/P1962_斐波那契数列.cpp) | 已通过 | 矩阵快速幂、斐波那契数列 |
| P1969 | [积木大赛](https://www.luogu.com.cn/problem/P1969) | [P1969_积木大赛.cpp](./LuoGu/P1969_积木大赛.cpp) | 已通过 | 贪心、差分、正差分求和 |
| P2004 | [领地选择](https://www.luogu.com.cn/problem/P2004) | [P2004_领地选择.cpp](./LuoGu/P2004_领地选择.cpp) | 已通过（账号；本地有内存风险） | 二维前缀和、枚举正方形；两个静态数组共约 1.49 GiB |
| P2014 | [选课](https://www.luogu.com.cn/problem/P2014) | [P2014_选课.cpp](./LuoGu/P2014_选课.cpp) | 已通过 | 依赖型树上背包、虚拟根 |
| P2015 | [二叉苹果树](https://www.luogu.com.cn/problem/P2015) | [P2015_二叉苹果树.cpp](./LuoGu/P2015_二叉苹果树.cpp) | 已通过 | 树形动态规划、树上背包 |
| P2036 | [PERKET](https://www.luogu.com.cn/problem/P2036) | [P2036_PERKET.cpp](./LuoGu/P2036_PERKET.cpp) | 已通过 | 子集枚举、暴力搜索 |
| P2168 | [荷马史诗](https://www.luogu.com.cn/problem/P2168) | [P2168_荷马史诗.cpp](./LuoGu/P2168_荷马史诗.cpp) | 已通过 | K 叉 Huffman 树、优先队列、树高统计 |
| P2197 | [Nim 游戏](https://www.luogu.com.cn/problem/P2197) | [P2197_Nim 游戏.cpp](./LuoGu/P2197_Nim%20游戏.cpp) | 已通过 | 博弈论、Nim 异或 |
| P2240 | [部分背包问题](https://www.luogu.com.cn/problem/P2240) | [P2240_部分背包问题.cpp](./LuoGu/P2240_部分背包问题.cpp) | 已通过 | 贪心、排序 |
| P2371 | [墨墨的等式](https://www.luogu.com.cn/problem/P2371) | [P2371_墨墨的等式.cpp](./LuoGu/P2371_墨墨的等式.cpp) | 已通过 | 同余最短路、Dijkstra、区间计数 |
| P2426 | [删数](https://www.luogu.com.cn/problem/P2426) | [P2426_删数.cpp](./LuoGu/P2426_删数.cpp) | 已通过 | 线性动态规划、枚举末段起点 |
| P2577 | [午餐](https://www.luogu.com.cn/problem/P2577) | [P2577_午餐.cpp](./LuoGu/P2577_午餐.cpp) | 已通过 | 排序、动态规划、双队列调度 |
| P2627 | [Mowing the Lawn G](https://www.luogu.com.cn/problem/P2627) | [P2627_Mowing the Lawn G.cpp](./LuoGu/P2627_Mowing%20the%20Lawn%20G.cpp) | 已通过 | 动态规划、单调队列、补集转化 |
| P2648 | [赚钱](https://www.luogu.com.cn/problem/P2648) | [P2648_赚钱.cpp](./LuoGu/P2648_赚钱.cpp) | 已通过 | Floyd、最大收益路径、正环检测 |
| P2662 | [牛场围栏](https://www.luogu.com.cn/problem/P2662) | [P2662_牛场围栏.cpp](./LuoGu/P2662_牛场围栏.cpp) | 已通过（账号；本地需修正） | 同余最短路、最大不可表示数；缺少 gcd 无解判断 |
| P2670 | [扫雷游戏](https://www.luogu.com.cn/problem/P2670) | [P2670_扫雷游戏.cpp](./LuoGu/P2670_扫雷游戏.cpp) | 已通过 | 网格模拟 |
| P2758 | [编辑距离](https://www.luogu.com.cn/problem/P2758) | [P2758_编辑距离.cpp](./LuoGu/P2758_编辑距离.cpp) | 已通过 | 字符串动态规划、编辑距离 |
| P2879 | [Tallest Cow S](https://www.luogu.com.cn/problem/P2879) | [P2879_Tallest Cow S.cpp](./LuoGu/P2879_Tallest%20Cow%20S.cpp) | 已通过（账号；本地需修正） | 区间差分、关系去重、前缀和；关系数误读为 `n` 而非 `r` |
| P3304 | [直径](https://www.luogu.com.cn/problem/P3304) | [P3304_直径.cpp](./LuoGu/P3304_直径.cpp) | 未完成 | 树的直径；尚缺公共边数量 |
| P3367 | [并查集](https://www.luogu.com.cn/problem/P3367) | [P3367_并查集.cpp](./LuoGu/P3367_并查集.cpp) | 已通过 | 并查集、路径压缩 |
| P3376 | [网络最大流](https://www.luogu.com.cn/problem/P3376) | [P3376_网络最大流.cpp](./LuoGu/P3376_网络最大流.cpp) | 已通过 | Dinic、分层图、当前弧优化 |
| P3377 | [可并堆 1](https://www.luogu.com.cn/problem/P3377) | [P3377_可并堆 1.cpp](./LuoGu/P3377_可并堆%201.cpp) | 已通过 | 左偏树、并查集、路径压缩 |
| P3379 | [最近公共祖先（LCA）](https://www.luogu.com.cn/problem/P3379) | [P3379_最近公共祖先.cpp](./LuoGu/P3379_最近公共祖先.cpp) | 已通过 | 倍增、LCA、树上查询 |
| P3382 | [三分](https://www.luogu.com.cn/problem/P3382) | [P3382_三分.cpp](./LuoGu/P3382_三分.cpp) | 已通过 | 三分搜索、Horner 法求值 |
| P3390 | [矩阵快速幂](https://www.luogu.com.cn/problem/P3390) | [P3390_矩阵快速幂.cpp](./LuoGu/P3390_矩阵快速幂.cpp) | 已通过（账号；本地需修正） | 矩阵快速幂；负元素尚未归一化到模域 |
| P3403 | [跳楼机](https://www.luogu.com.cn/problem/P3403) | [P3403_跳楼机.cpp](./LuoGu/P3403_跳楼机.cpp) | 已通过 | 同余最短路、Dijkstra、可达状态计数 |
| P3805 | [Manacher](https://www.luogu.com.cn/problem/P3805) | [P3805_Manacher.cpp](./LuoGu/P3805_Manacher.cpp) | 已通过 | Manacher、最长回文子串 |
| P3868 | [猜数字](https://www.luogu.com.cn/problem/P3868) | [P3868_猜数字.cpp](./LuoGu/P3868_猜数字.cpp) | 已通过（账号；本地需修正） | 中国剩余定理；`k=1` 分支固定输出 0 |
| P3951 | [小凯的疑惑](https://www.luogu.com.cn/problem/P3951) | [P3951_小凯的疑惑.cpp](./LuoGu/P3951_小凯的疑惑.cpp) | 已通过 | 数论、裴蜀定理、Frobenius 数 |
| P3957 | [跳房子](https://www.luogu.com.cn/problem/P3957) | [P3957_跳房子.cpp](./LuoGu/P3957_跳房子.cpp) | 已通过 | 二分答案、动态规划、单调队列 |
| P4018 | [Roy&October之取石子](https://www.luogu.com.cn/problem/P4018) | [P4018_Roy&October之取石子.cpp](./LuoGu/P4018_Roy%26October之取石子.cpp) | 已通过 | 博弈论、规律、模 6 分类 |
| P4316 | [绿豆蛙的归宿](https://www.luogu.com.cn/problem/P4316) | [P4316_绿豆蛙的归宿.cpp](./LuoGu/P4316_绿豆蛙的归宿.cpp) | 已通过 | DAG、拓扑排序、期望动态规划 |
| P4322 | [最佳团体](https://www.luogu.com.cn/problem/P4322) | [P4322_最佳团体.cpp](./LuoGu/P4322_最佳团体.cpp) | 已通过 | 01 分数规划、二分答案、依赖型树上背包 |
| P4377 | [Talent Show G](https://www.luogu.com.cn/problem/P4377) | [P4377_Talent Show G.cpp](./LuoGu/P4377_Talent%20Show%20G.cpp) | 已通过 | 01 分数规划、二分答案、01 背包 |
| P4549 | [裴蜀定理](https://www.luogu.com.cn/problem/P4549) | [P4549_裴蜀定理.cpp](./LuoGu/P4549_裴蜀定理.cpp) | 已通过 | 裴蜀定理、最大公约数 |
| P4551 | [最长异或路径](https://www.luogu.com.cn/problem/P4551) | [P4551_最长异或路径.cpp](./LuoGu/P4551_最长异或路径.cpp) | 已通过 | 树上前缀异或、DFS、01 字典树 |
| P4552 | [IncDec Sequence](https://www.luogu.com.cn/problem/P4552) | [P4552_IncDec Sequence.cpp](./LuoGu/P4552_IncDec%20Sequence.cpp) | 已通过 | 差分、贪心、正负差分配对 |
| P4568 | [飞行路线](https://www.luogu.com.cn/problem/P4568) | [P4568_飞行路线.cpp](./LuoGu/P4568_飞行路线.cpp) | 已通过 | 分层图、Dijkstra、免费边状态 |
| P4777 | [扩展中国剩余定理（EXCRT）](https://www.luogu.com.cn/problem/P4777) | [P4777_扩展中国剩余定理（EXCRT）.cpp](./LuoGu/P4777_扩展中国剩余定理（EXCRT）.cpp) | 已通过 | 扩展中国剩余定理、扩展欧几里得 |
| P5019 | [铺设道路](https://www.luogu.com.cn/problem/P5019) | [P5019_铺设道路.cpp](./LuoGu/P5019_铺设道路.cpp) | 已通过 | 贪心、差分 |
| P5318 | [查找文献](https://www.luogu.com.cn/problem/P5318) | [P5318_查找文献.cpp](./LuoGu/P5318_查找文献.cpp) | 已通过 | 图遍历、DFS、BFS |
| P5490 | [扫描线与矩形面积并](https://www.luogu.com.cn/problem/P5490) | [P5490_扫描线与矩形面积并.cpp](./LuoGu/P5490_扫描线与矩形面积并.cpp) | 已通过 | 扫描线、离散化、线段树、矩形面积并 |
| P5536 | [核心城市](https://www.luogu.com.cn/problem/P5536) | [P5536_核心城市.cpp](./LuoGu/P5536_核心城市.cpp) | 未完成 | 树的直径、树形 DP（未完成） |
| P5656 | [二元一次不定方程](https://www.luogu.com.cn/problem/P5656) | [P5656_二元一次不定方程.cpp](./LuoGu/P5656_二元一次不定方程.cpp) | 已通过 | 扩展欧几里得、线性丢番图方程、解集计数 |
| P9873 | [Beautiful String](https://www.luogu.com.cn/problem/P9873) | [P9873_Beautiful String.cpp](./LuoGu/P9873_Beautiful%20String.cpp) | 未通过 | 字符串模式匹配、最近合法起点、子串计数 |
| U83355 | [删数问题【升级版】](https://www.luogu.com.cn/problem/U83355) | [U83355_删数问题（升级版）.cpp](./LuoGu/U83355_删数问题（升级版）.cpp) | 待验证 | 单调栈、贪心、多组数据 |

详见 [LuoGu/README.md](./LuoGu/README.md)。

## 码题集

| 比赛 | 题号 | 题目 | 代码 | 状态 | 主题 |
| --- | --- | --- | --- | --- | --- |
| 百度之星 2024 | BD202401 | [补给](https://www.matiji.net/exam/brushquestion/1/4498/F16DA07A4D99E21DFFEF46BD18FF68AD?from=1) | [BD202401_补给.cpp](./matiji/BD202401_补给.cpp) | 已通过（用户确认） | 排序、贪心 |

详见 [matiji/README.md](./matiji/README.md)。

## 竞极

| 题号 | 题目 | 代码 | 状态 | 主题 |
| --- | --- | --- | --- | --- |
| A | [Robot Arms 2](http://47.120.23.84/contest/2094600238127988737/2094602665216524289) | [A_Robot Arms 2.cpp](./竞极/A_Robot%20Arms%202.cpp) | 待验证 | 动态规划、横纵坐标分解、可达性 |
| B | [Watering the Fields S](http://47.120.23.84/contest/2094600238127988737/2094602665216524291) | [B_Watering the Fields S.cpp](./竞极/B_Watering%20the%20Fields%20S.cpp) | 待验证 | Kruskal、最小生成树、距离阈值 |
| C | [Potions (Hard Version)](http://47.120.23.84/contest/2094600238127988737/2094602665216524292) | [C_Potions (Hard Version).cpp](<./竞极/C_Potions (Hard Version).cpp>) | 待验证 | 贪心、优先队列、反悔 |
| D | [Our clients, please wait a moment](https://atcoder.jp/contests/abc325/tasks/abc325_e) | [D_Our clients, please wait a moment.cpp](<./竞极/D_Our clients, please wait a moment.cpp>) | 待验证 | Dijkstra、分层换乘、最短路 |
| E | [上升之和](http://47.120.23.84/contest/2094600238127988737/2094602665216524290) | [E_上升之和.cpp](./竞极/E_上升之和.cpp) | 待验证 | 动态规划、离散化、树状数组维护前缀最大值 |
| F | [The Contest](http://47.120.23.84/contest/2094600238127988737/2094602665216524293) | [F_The Contest.cpp](./竞极/F_The%20Contest.cpp) | 待验证 | 最长不下降子序列、最少修改 |
| G | [阈值连通块最大值下标异或（本地语义命名）](http://47.120.23.84/contest/2094600238127988737/2094602665216524294) | [G_阈值连通块最大值下标异或.cpp](./竞极/G_阈值连通块最大值下标异或.cpp) | 待验证 | 离线查询、并查集、按边权降序合并 |
| C5053 | [逐步通车](http://47.120.23.84/problems/2091929270199820290) | [C5053_逐步通车.cpp](./竞极/C5053_逐步通车.cpp) | 待验证 | 离线查询、并查集、连通点对计数 |
| C5054 | [舒适区间](http://47.120.23.84/problems/2091929269054775298) | [C5054_舒适区间.cpp](./竞极/C5054_舒适区间.cpp) | 待验证 | 滑动窗口、多重集合、区间极值 |
| C5055 | [单调台阶](http://47.120.23.84/problems/2091929268077502465) | [C5055_单调台阶.cpp](./竞极/C5055_单调台阶.cpp) | 待验证 | 贪心、前缀最大值 |
| C5056 | [环形灯带](http://47.120.23.84/problems/2091929267406413826) | [C5056_环形灯带.cpp](./竞极/C5056_环形灯带.cpp) | 待验证 | 字符串、环形序列、连续段 |
| C5057 | [环形调度](http://47.120.23.84/problems/2092101704070782977) | [C5057_环形调度.cpp](./竞极/C5057_环形调度.cpp) | 待验证 | 前缀和、中位数、环形均分 |
| A | [最长交替子串（本地语义命名）](http://47.120.23.84/contest/2093329939779661825/2093331392745287682) | [A_最长交替子串.cpp](./竞极/A_最长交替子串.cpp) | 待验证 | 滑动窗口、二进制交替串 |
| B | [数轴搬运（本地语义命名）](http://47.120.23.84/contest/2093329939779661825/2093331392749481985) | [B_数轴搬运.cpp](./竞极/B_数轴搬运.cpp) | 待验证 | 贪心、排序、分组 |
| C | [三段不相交子数组（本地语义命名）](http://47.120.23.84/contest/2093329939779661825/2093331392749481986) | [C_三段不相交子数组.cpp](./竞极/C_三段不相交子数组.cpp) | 待验证 | 动态规划、前缀和、全排列 |
| D | [反转一条边最短路（本地语义命名）](http://47.120.23.84/contest/2093329939779661825/2093331392753676290) | [D_反转一条边最短路.cpp](./竞极/D_反转一条边最短路.cpp) | 待验证 | Dijkstra、正反图、枚举反向边 |
| E | [双周期同步计数（本地语义命名）](http://47.120.23.84/contest/2093329939779661825/2093331392753676291) | [E_双周期同步计数.cpp](./竞极/E_双周期同步计数.cpp) | 待验证 | 线性同余方程、EXCRT、区间计数 |
| F | [子树 H 指数（本地语义命名）](http://47.120.23.84/contest/2093329939779661825/2093331392757870593) | [F_子树H指数.cpp](./竞极/F_子树H指数.cpp) | 待验证 | 动态开点线段树合并、树上 DFS、二分答案 |
| G | [幂塔同余（本地语义命名）](http://47.120.23.84/contest/2093329939779661825/2093331392757870594) | [G_幂塔同余.cpp](./竞极/G_幂塔同余.cpp) | 待验证 | 欧拉降幂、线性筛、模运算 |
| H | [带边权的子树 H 指数（本地语义命名）](http://47.120.23.84/contest/2093329939779661825/2093331392762064898) | [H_带边权的子树H指数.cpp](./竞极/H_带边权的子树H指数.cpp) | 待验证 | 动态开点线段树合并、截断、批量计数、树上 DFS、二分答案 |
| C | [所有窗口长度的最大最小值（本地语义命名）](http://47.120.23.84/contest/2095727662160490498/2095728621846605829) | [C_所有窗口长度的最大最小值.cpp](./竞极/C_所有窗口长度的最大最小值.cpp) | 待验证 | 单调栈、贡献区间、后缀最大值 |
| E | [Cleaning（本地语义识别）](http://47.120.23.84/contest/2095727662160490498/2095728621846605830) | [E_Cleaning.cpp](./竞极/E_Cleaning.cpp) | 未完成 | 树形 DFS、子树配对；根节点选择待修正 |
| E | [子数组异或计数（本地语义命名）](http://47.120.23.84/contest/2090742212411854849/2092110649929818117) | [E_子数组异或计数.cpp](./竞极/E_子数组异或计数.cpp) | 待验证 | 前缀异或、二进制字典树、子数组计数 |
| F | [跳石取分（本地语义命名）](http://47.120.23.84/contest/2090742212411854849/2092110649929818118) | [F_跳石取分.cpp](./竞极/F_跳石取分.cpp) | 待验证 | 动态规划、单调队列、滑动窗口最值 |

详见 [竞极/README.md](./竞极/README.md)。

## CSES

| 题号 | 题目 | 代码 | 状态 | 主题 |
| --- | --- | --- | --- | --- |
| 1071 | [Number Spiral](https://cses.fi/problemset/task/1071/) | [1071_Number Spiral.cpp](./CSES/1071_Number%20Spiral.cpp) | 待验证 | 数学、坐标规律、奇偶分类 |
| 1074 | [Stick Lengths](https://cses.fi/problemset/task/1074/) | [1074_Stick Lengths.cpp](./CSES/1074_Stick%20Lengths.cpp) | 待验证 | 中位数、排序、贪心 |
| 1084 | [Apartments](https://cses.fi/problemset/task/1084/) | [1084_Apartments.cpp](./CSES/1084_Apartments.cpp) | 待验证 | 排序、双指针、贪心 |
| 1085 | [Array Division](https://cses.fi/problemset/task/1085/) | [1085_Array Division.cpp](./CSES/1085_Array%20Division.cpp) | 待验证 | 二分答案、贪心 |
| 1090 | [Ferris Wheel](https://cses.fi/problemset/task/1090/) | [1090_Ferris Wheel.cpp](./CSES/1090_Ferris%20Wheel.cpp) | 待验证 | 排序、双指针、贪心 |
| 1092 | [Two Sets](https://cses.fi/problemset/task/1092/) | [1092_Two Sets.cpp](./CSES/1092_Two%20Sets.cpp) | 待验证 | 贪心构造、等和划分 |
| 1094 | [Increasing Array](https://cses.fi/problemset/task/1094/) | [1094_Increasing Array.cpp](./CSES/1094_Increasing%20Array.cpp) | 待验证 | 贪心、线性扫描 |
| 1095 | [Exponentiation](https://cses.fi/problemset/task/1095/) | [1095_Exponentiation.cpp](./CSES/1095_Exponentiation.cpp) | 待验证 | 快速幂、模运算 |
| 1141 | [Playlist](https://cses.fi/problemset/task/1141/) | [1141_Playlist.cpp](./CSES/1141_Playlist.cpp) | 待验证 | 滑动窗口、映射、双指针 |
| 1192 | [Counting Rooms](https://cses.fi/problemset/task/1192/) | [1192_Counting Rooms.cpp](./CSES/1192_Counting%20Rooms.cpp) | 待验证 | BFS、网格连通块 |
| 1620 | [Factory Machines](https://cses.fi/problemset/task/1620/) | [1620_Factory Machines.cpp](./CSES/1620_Factory%20Machines.cpp) | 待验证 | 二分答案、产量判定 |
| 1623 | [Apple Division](https://cses.fi/problemset/task/1623/) | [1623_Apple Division.cpp](./CSES/1623_Apple%20Division.cpp) | 待验证 | 子集枚举、位运算、平衡划分 |
| 1629 | [Movie Festival](https://cses.fi/problemset/task/1629/) | [1629_Movie Festival.cpp](./CSES/1629_Movie%20Festival.cpp) | 待验证 | 贪心、区间调度、排序 |
| 1630 | [Tasks and Deadlines](https://cses.fi/problemset/task/1630/) | [1630_Tasks and Deadlines.cpp](./CSES/1630_Tasks%20and%20Deadlines.cpp) | 待验证 | 贪心、排序、最短作业优先 |
| 1640 | [Sum of Two Values](https://cses.fi/problemset/task/1640/) | [1640_Sum of Two Values.cpp](./CSES/1640_Sum%20of%20Two%20Values.cpp) | 待验证 | 排序、双指针、下标恢复 |
| 1646 | [Static Range Sum Queries](https://cses.fi/problemset/task/1646/) | [1646_Static Range Sum Queries.cpp](./CSES/1646_Static%20Range%20Sum%20Queries.cpp) | 待验证 | 前缀和、区间查询 |
| 1660 | [Subarray Sums I](https://cses.fi/problemset/task/1660/) | [1660_Subarray Sums I.cpp](./CSES/1660_Subarray%20Sums%20I.cpp) | 待验证 | 滑动窗口、双指针 |
| 1661 | [Subarray Sums II](https://cses.fi/problemset/task/1661/) | [1661_Subarray Sums II.cpp](./CSES/1661_Subarray%20Sums%20II.cpp) | 待验证 | 前缀和、频次映射 |
| 1674 | [Subordinates](https://cses.fi/problemset/task/1674/) | [1674_Subordinates.cpp](./CSES/1674_Subordinates.cpp) | 待验证 | 树形动态规划、DFS、子树大小 |
| 1713 | [Counting Divisors](https://cses.fi/problemset/task/1713/) | [1713_Counting Divisors.cpp](./CSES/1713_Counting%20Divisors.cpp) | 待验证 | 约数筛、调和级数 |
| 1755 | [Palindrome Reorder](https://cses.fi/problemset/task/1755/) | [1755_Palindrome Reorder.cpp](./CSES/1755_Palindrome%20Reorder.cpp) | 待验证 | 字符计数、回文构造 |
| 2183 | [Missing Coin Sum](https://cses.fi/problemset/task/2183/) | [2183_Missing Coin Sum.cpp](./CSES/2183_Missing%20Coin%20Sum.cpp) | 待验证 | 贪心、排序、可表示区间 |

详见 [CSES/README.md](./CSES/README.md)。

## CCPCOJ

| 比赛 | 题目 | 代码 | 状态 | 主题 |
| --- | --- | --- | --- | --- |
| CCPC2026 网络热身赛第二场 | [A - 潮汐灯带](https://cpc.csgrandeur.cn/csgoj/problemset/problem?pid=1583) | [A_潮汐灯带.cpp](./CCPC_Test2/A_潮汐灯带.cpp) | 待验证 | 环形数组、滑动窗口 |
| CCPC2026 网络热身赛第二场 | [B - 暗水位](https://cpc.csgrandeur.cn/csgoj/problemset/problem?pid=1584) | [B_暗水位.cpp](./CCPC_Test2/B_暗水位.cpp) | 待验证 | 交互、二分答案 |
| CCPC2026 网络热身赛第二场 | [C - 浮桥配重](https://cpc.csgrandeur.cn/csgoj/problemset/problem?pid=1585) | [C_浮桥配重.cpp](./CCPC_Test2/C_浮桥配重.cpp) | 待验证 | 贪心、优先队列、前缀可行性 |
| CCPC2026 网络热身赛第二场 | [D - 分尺传讯](https://cpc.csgrandeur.cn/csgoj/problemset/problem?pid=1586) | [D_分尺传讯.cpp](./CCPC_Test2/D_分尺传讯.cpp) | 待验证 | 排序、贪心、双阶段协议 |
| CCPC2026 网络热身赛第二场 | [E - 双泊对照](https://cpc.csgrandeur.cn/csgoj/problemset/problem?pid=1587) | [E_双泊对照.cpp](./CCPC_Test2/E_双泊对照.cpp) | 待验证 | 排序、多重集合、双角色通信 |
| CCPC2026 网络热身赛第二场 | [F - 第二阵风](https://cpc.csgrandeur.cn/csgoj/problemset/problem?pid=1588) | [F_第二阵风.cpp](./CCPC_Test2/F_第二阵风.cpp) | 待验证 | 单调栈、有序集合、排列贡献统计 |
| CCPC2026 网络热身赛第二场 | [G - 逐潮探点](https://cpc.csgrandeur.cn/csgoj/problemset/problem?pid=1589) | [G_逐潮探点.cpp](./CCPC_Test2/G_逐潮探点.cpp) | 待验证 | 交互、逐项二分答案 |
| CCPC2026 网络热身赛第二场 | [H - 树潮报文](https://cpc.csgrandeur.cn/csgoj/problemset/problem?pid=1590) | [H_树潮报文.cpp](./CCPC_Test2/H_树潮报文.cpp) | 待验证 | 树上 DFS、路径恢复、路径最小值计数 |
| CCPC2026 网络热身赛第二场 | [I - 四段并港](https://cpc.csgrandeur.cn/csgoj/problemset/problem?pid=1591) | [I_四段并港.cpp](./CCPC_Test2/I_四段并港.cpp) | 待验证 | 并查集、连通块计数、多阶段通信 |
| CCPC2026 网络热身赛第二场 | [J - 封闭车站](https://cpc.csgrandeur.cn/csgoj/problemset/problem?pid=1592) | [J_封闭车站.cpp](./CCPC_Test2/J_封闭车站.cpp) | 待验证 | 全源 BFS、无权图最短路 |

详见 [CCPC_Test2/README.md](./CCPC_Test2/README.md)。

## Codeforces

| 题号 | 题目 | 代码 | 状态 | 主题 |
| --- | --- | --- | --- | --- |
| 7C | [Line](https://codeforces.com/problemset/problem/7/C) | [7C_Line.cpp](./CodeForces/7C_Line.cpp) | 已通过 | 扩展欧几里得、线性丢番图方程 |
| 189A | [Cut Ribbon](https://codeforces.com/problemset/problem/189/A) | [189A_Cut Ribbon.cpp](./CodeForces/189A_Cut%20Ribbon.cpp) | 已通过 | 动态规划、完全背包 |
| 217A | [Ice Skating](https://codeforces.com/problemset/problem/217/A) | [217A_Ice Skating.cpp](./CodeForces/217A_Ice%20Skating.cpp) | 已通过 | 并查集、连通块 |
| 230A | [Dragons](https://codeforces.com/problemset/problem/230/A) | [230A_Dragons.cpp](./CodeForces/230A_Dragons.cpp) | 已通过 | 排序、贪心 |
| 230B | [T-primes](https://codeforces.com/problemset/problem/230/B) | [230B_T-primes.cpp](./CodeForces/230B_T-primes.cpp) | 已通过 | 埃氏筛、完全平方数、素数判定 |
| 282E | [Sausage Maximization](https://codeforces.com/problemset/problem/282/E) | [282E_Sausage Maximization.cpp](./CodeForces/282E_Sausage%20Maximization.cpp) | 已通过 | 前缀异或、后缀异或、01 字典树 |
| 444C | [DZY Loves Colors](https://codeforces.com/problemset/problem/444/C) | [444C_DZY Loves Colors.cpp](./CodeForces/444C_DZY%20Loves%20Colors.cpp) | 已通过 | 线段树、区间推平、区间加、历史贡献 |
| 455A | [Boredom](https://codeforces.com/problemset/problem/455/A) | [455A_Boredom.cpp](./CodeForces/455A_Boredom.cpp) | 已通过 | 动态规划、值域计数 |
| 467B | [Fedor and New Game](https://codeforces.com/problemset/problem/467/B) | [467B_Fedor and New Game.cpp](./CodeForces/467B_Fedor%20and%20New%20Game.cpp) | 已通过 | 位运算、枚举 |
| 474E | [Pillars](https://codeforces.com/problemset/problem/474/E) | [474E_Pillars.cpp](./CodeForces/474E_Pillars.cpp) | 已通过 | 动态规划、线段树、离散化、方案恢复 |
| 479C | [Exams](https://codeforces.com/problemset/problem/479/C) | [479C_Exams.cpp](./CodeForces/479C_Exams.cpp) | 已通过 | 排序、贪心 |
| 489B | [BerSU Ball](https://codeforces.com/problemset/problem/489/B) | [489B_BerSU Ball.cpp](./CodeForces/489B_BerSU%20Ball.cpp) | 已通过 | 排序、双指针、贪心 |
| 489C | [Given Length and Sum of Digits...](https://codeforces.com/problemset/problem/489/C) | [489C_Given Length and Sum of Digits.cpp](./CodeForces/489C_Given%20Length%20and%20Sum%20of%20Digits.cpp) | 已通过 | 贪心、构造、数位 |
| 500A | [New Year Transportation](https://codeforces.com/problemset/problem/500/A) | [500A_New Year Transportation.cpp](./CodeForces/500A_New%20Year%20Transportation.cpp) | 已通过 | 模拟、图遍历 |
| 510D | [Fox And Jumping](https://codeforces.com/problemset/problem/510/D) | [510D_Fox And Jumping.cpp](./CodeForces/510D_Fox%20And%20Jumping.cpp) | 已通过 | 动态规划、最大公约数、状态压缩 |
| 518D | [Ilya and Escalator](https://codeforces.com/problemset/problem/518/D) | [518D_Ilya and Escalator.cpp](./CodeForces/518D_Ilya%20and%20Escalator.cpp) | 已通过 | 概率动态规划、期望 |
| 522A | [Reposts](https://codeforces.com/problemset/problem/522/A) | [522A_Reposts.cpp](./CodeForces/522A_Reposts.cpp) | 已通过 | BFS、最长链、字符串处理 |
| 580C | [Kefa and Park](https://codeforces.com/problemset/problem/580/C) | [580C_Kefa and Park.cpp](<./CodeForces/580C_Kefa and Park.cpp>) | 已通过 | 树上 DFS、连续段约束、叶子计数 |
| 580D | [Kefa and Dishes](https://codeforces.com/problemset/problem/580/D) | [580D_Kefa and Dishes.cpp](./CodeForces/580D_Kefa%20and%20Dishes.cpp) | 已通过 | 状压动态规划 |
| 621C | [Wet Shark and Flowers](https://codeforces.com/problemset/problem/621/C) | [621C_Wet Shark and Flowers.cpp](./CodeForces/621C_Wet%20Shark%20and%20Flowers.cpp) | 已通过 | 概率、区间倍数计数、期望线性性 |
| 665E | [Beautiful Subarrays](https://codeforces.com/problemset/problem/665/E) | [665E_Beautiful Subarrays.cpp](./CodeForces/665E_Beautiful%20Subarrays.cpp) | 已通过 | 前缀异或、01 字典树、子数组计数 |
| 701C | [They Are Everywhere](https://codeforces.com/problemset/problem/701/C) | [701C_They Are Everywhere.cpp](./CodeForces/701C_They%20Are%20Everywhere.cpp) | 已通过 | 滑动窗口、双指针、字符计数 |
| 706D | [Vasiliy's Multiset](https://codeforces.com/problemset/problem/706/D) | [706D_Vasiliy's Multiset.cpp](./CodeForces/706D_Vasiliy's%20Multiset.cpp) | 已通过 | 01 字典树、动态多重集合、最大异或 |
| 923C | [Perfect Security](https://codeforces.com/problemset/problem/923/C) | [923C_Perfect Security.cpp](./CodeForces/923C_Perfect%20Security.cpp) | 已通过 | 01 字典树、贪心、可删除多重集合 |
| 977A | [Wrong Subtraction](https://codeforces.com/problemset/problem/977/A) | [977A_Wrong Subtraction.cpp](./CodeForces/977A_Wrong%20Subtraction.cpp) | 已通过 | 模拟、数位 |
| 977D | [Divide by three, multiply by two](https://codeforces.com/problemset/problem/977/D) | [977D_Divide by three, multiply by two.cpp](./CodeForces/977D_Divide%20by%20three,%20multiply%20by%20two.cpp) | 已通过 | 排序、质因数指数、构造 |
| 1157B | [Long Number](https://codeforces.com/problemset/problem/1157/B) | [1157B_Long Number.cpp](./CodeForces/1157B_Long%20Number.cpp) | 已通过 | 贪心、字符串 |
| 1294C | [Product of Three Numbers](https://codeforces.com/problemset/problem/1294/C) | [1294C_Product of Three Numbers.cpp](./CodeForces/1294C_Product%20of%20Three%20Numbers.cpp) | 已通过 | 数论、因数分解、构造 |
| 1367C | [Social Distance](https://codeforces.com/problemset/problem/1367/C) | [1367C_Social Distance.cpp](./CodeForces/1367C_Social%20Distance.cpp) | 已通过 | 贪心、字符串、间隔计数 |
| 1368B | [Codeforces Subsequences](https://codeforces.com/problemset/problem/1368/B) | [1368B_Codeforces Subsequences.cpp](./CodeForces/1368B_Codeforces%20Subsequences.cpp) | 未完成 | 构造、贪心（待实现） |
| 1370B | [GCD Compression](https://codeforces.com/problemset/problem/1370/B) | [1370B_GCD Compression.cpp](./CodeForces/1370B_GCD%20Compression.cpp) | 已通过 | 奇偶分类、构造 |
| 1398C | [Good Subarrays](https://codeforces.com/problemset/problem/1398/C) | [1398C_Good Subarrays.cpp](./CodeForces/1398C_Good%20Subarrays.cpp) | 已通过 | 前缀和、等值计数、频次映射 |
| 1399C | [Boats Competition](https://codeforces.com/problemset/problem/1399/C) | [1399C_Boats Competition.cpp](./CodeForces/1399C_Boats%20Competition.cpp) | 已通过 | 枚举、排序、双指针 |
| 1400C | [Binary String Reconstruction](https://codeforces.com/problemset/problem/1400/C) | [1400C_Binary String Reconstruction.cpp](./CodeForces/1400C_Binary%20String%20Reconstruction.cpp) | 已通过 | 贪心、构造、字符串 |
| 1472C | [Long Jumps](https://codeforces.com/problemset/problem/1472/C) | [1472C_Long Jumps.cpp](./CodeForces/1472C_Long%20Jumps.cpp) | 已通过 | 动态规划、递推 |
| 1490E | [Accidental Victory](https://codeforces.com/problemset/problem/1490/E) | [1490E_Accidental Victory.cpp](./CodeForces/1490E_Accidental%20Victory.cpp) | 已通过 | 排序、前缀和、贪心 |
| 1515C | [Phoenix and Towers](https://codeforces.com/problemset/problem/1515/C) | [1515C_Phoenix and Towers.cpp](./CodeForces/1515C_Phoenix%20and%20Towers.cpp) | 已通过 | 贪心、优先队列、构造 |
| 1530C | [Pursuit](https://codeforces.com/problemset/problem/1530/C) | [1530C_Pursuit.cpp](./CodeForces/1530C_Pursuit.cpp) | 已通过 | 排序、前缀和、二分答案 |
| 1530D | [Secret Santa](https://codeforces.com/problemset/problem/1530/D) | [1530D_Secret Santa.cpp](./CodeForces/1530D_Secret%20Santa.cpp) | 已通过 | 贪心、构造、置换 |
| 1538C | [Number of Pairs](https://codeforces.com/problemset/problem/1538/C) | [1538C_Number of Pairs.cpp](./CodeForces/1538C_Number%20of%20Pairs.cpp) | 已通过 | 排序、双指针、区间计数 |
| 1542B | [Plus and Multiply](https://codeforces.com/problemset/problem/1542/B) | [1542B_Plus and Multiply.cpp](./CodeForces/1542B_Plus%20and%20Multiply.cpp) | 已通过 | 数学、幂枚举、整除判断 |
| 1593C | [Save More Mice](https://codeforces.com/problemset/problem/1593/C) | [1593C_Save More Mice.cpp](./CodeForces/1593C_Save%20More%20Mice.cpp) | 已通过 | 排序、贪心 |
| 1661B | [Getting Zero](https://codeforces.com/problemset/problem/1661/B) | [1661B_Getting Zero.cpp](./CodeForces/1661B_Getting%20Zero.cpp) | 已通过 | 暴力枚举、模运算 |
| 1829E | [The Lakes](https://codeforces.com/problemset/problem/1829/E) | [1829E_The Lakes.cpp](./CodeForces/1829E_The%20Lakes.cpp) | 已通过 | 网格 DFS、连通块 |
| 2276A | [Perfect Sandwiches](https://codeforces.com/contest/2276/problem/A) | [2276A_Perfect Sandwiches.cpp](./CodeForces/2276A_Perfect%20Sandwiches.cpp) | 已通过 | 数学、分类讨论 |
| 2276B | [Replace and Compress](https://codeforces.com/contest/2276/problem/B) | [2276B_Replace and Compress.cpp](./CodeForces/2276B_Replace%20and%20Compress.cpp) | 已通过 | 字符串、局部模式、分类讨论 |
| 2276C | [Subarrays](https://codeforces.com/contest/2276/problem/C) | [2276C_Subarrays.cpp](./CodeForces/2276C_Subarrays.cpp) | 已通过 | 前缀和、同余计数、滑动窗口 |
| 2276D | [Caveman](https://codeforces.com/contest/2276/problem/D) | [2276D_Caveman.cpp](./CodeForces/2276D_Caveman.cpp) | 已通过 | 图论、度数统计、分类讨论 |
| 104725F | [最长上升子序列](https://codeforces.com/gym/104725/problem/F) | [104725F_最长上升子序列.cpp](./CodeForces/104725F_最长上升子序列.cpp) | 已通过 | 构造、LIS 分层、逆序赋值 |
| 105487H | [Square Root](https://codeforces.com/gym/105487/problem/H) | [105487H_Square Root.cpp](./CodeForces/105487H_Square%20Root.cpp) | 已通过 | 连续段、数学、贪心拆分 |

详见 [CodeForces/README.md](./CodeForces/README.md)。

## 牛客

| 比赛 | 比赛 ID | 归档入口 | 代码概况 |
| --- | ---: | --- | --- |
| 2026 牛客暑期多校训练营 4 | 133879 | [2026-mutlischool-4](./NowCoder/2026-mutlischool-4/) | B 已通过；F 未完成且未通过 |
| 2026 牛客暑期多校训练营 5 | 133880 | [2026-mutlischool-5](./NowCoder/2026-mutlischool-5/) | 账号已通过 E、K；本地 E 仍为未完成版本 |
| 2026 牛客暑期多校训练营 6 | 133881 | [2026-multischool-6](./NowCoder/2026-multischool-6/) | G 未通过；I、J 未完成且未通过 |
| 2026 牛客暑期多校训练营 7 | 133882 | [2026-mutlischool-7](./NowCoder/2026-mutlischool-7/) | D、H 已通过；A 未完成且未通过 |
| 2026 牛客暑期多校训练营 8 | 133883 | [2026-mutlischool-8](./NowCoder/2026-mutlischool-8/) | H 待验证（团队 AC 源码与本地版本不同）；C、M 未完成 |
| 2026 牛客暑期多校训练营 9 | 133884 | [2026-multischool-9](./NowCoder/2026-multischool-9/) | I 已通过；A、D、F 未完成 |
| 2026 牛客暑期多校训练营 10 | 133885 | [2026-mutlischool-10](./NowCoder/2026-mutlischool-10/) | K、L 已通过；B、E 未完成且未通过 |
| 牛客周赛 Round 149 | 136720 | [weeklyround-149](./NowCoder/weeklyround-149/) | B 已通过 |
| 牛客周赛 Round 155 | 138240 | [weeklyround-155](./NowCoder/weeklyround-155/) | A、B 已通过；C 未完成且未通过 |
| 牛客周赛 Round 156 | 138917 | [weeklyround-156](./NowCoder/weeklyround-156/) | A、B、C 已通过；D 未完成且未通过 |
| 牛客周赛 Round 157 | 139206 | [weeklyround-157](./NowCoder/weeklyround-157/) | A、B、C、D、E、F 已通过 |
| 牛客小白月赛 119 | 112543 | [NC296377_睡前床边看LIVE.cpp](./NowCoder/NC296377_睡前床边看LIVE.cpp) | C 待验证 |

详见 [NowCoder/README.md](./NowCoder/README.md)。目录名中的 `mutlischool` 是原有拼写，暂不改动，以免破坏本地工具中的路径记录。

## QOJ

| 比赛 | 题目 | 代码 | 状态 | 主题 |
| --- | --- | --- | --- | --- |
| 2024 CCPC 女生专场 | [A - 盒子](https://qoj.ac/contest/1841/problem/9739) | [A_盒子.cpp](./ccpc_women_2024/A_盒子.cpp) | 已通过 | 坐标范围、模拟 |
| 2024 CCPC 女生专场 | [C - CCPC](https://qoj.ac/contest/1841/problem/9741) | [C_CCPC.cpp](./ccpc_women_2024/C_CCPC.cpp) | 已通过 | 字符串计数、贪心 |
| 2024 CCPC 女生专场 | [D - 优秀的拆分](https://qoj.ac/contest/1841/problem/9742) | [D_优秀的拆分.cpp](./ccpc_women_2024/D_优秀的拆分.cpp) | 未通过 | 模拟退火、随机化搜索 |
| 2024 CCPC 女生专场 | [G - 递增序列](https://qoj.ac/contest/1841/problem/9745) | [G_递增序列.cpp](./ccpc_women_2024/G_递增序列.cpp) | 未通过 | 暴力枚举、位运算 |
| 2024 CCPC 女生专场 | [H - 平方根](https://qoj.ac/contest/1841/problem/9746) | [H_平方根.cpp](./ccpc_women_2024/H_平方根.cpp) | 已通过 | 连续段、数学、分类讨论 |
| 2024 CCPC 女生专场 | [L - 拼图](https://qoj.ac/contest/1841/problem/9750) | [L_拼图.cpp](./ccpc_women_2024/L_拼图.cpp) | 已通过 | 枚举、数学、面积最大化 |
| 2024 CCPC 女生专场 | [M - 覆盖一棵树](https://qoj.ac/contest/1841/problem/9751) | [M_覆盖一棵树.cpp](./ccpc_women_2024/M_覆盖一棵树.cpp) | 已通过 | 树形 DP、贪心 |
| 2025 CCPC 女生专场 | [A - 环状线](https://qoj.ac/contest/2564/problem/14450) | [A_环状线.cpp](./ccpc_women_2025/A_环状线.cpp) | 已通过 | 环形距离、分类讨论 |
| 2025 CCPC 女生专场 | [B - 爬山](https://qoj.ac/contest/2564/problem/14451) | [B_爬山.cpp](./ccpc_women_2025/B_爬山.cpp) | 已通过 | 状态扩展、Dijkstra |
| 2025 CCPC 女生专场 | [C - 短视频](https://qoj.ac/contest/2564/problem/14452) | [C_短视频.cpp](./ccpc_women_2025/C_短视频.cpp) | 已通过 | 模拟、贪心 |
| 2025 CCPC 女生专场 | [G - 最大公约数](https://qoj.ac/contest/2564/problem/14456) | [G_最大公约数.cpp](./ccpc_women_2025/G_最大公约数.cpp) | 已通过 | 数论、质数筛、构造 |
| 2025 CCPC 女生专场 | [J - 后鼻嘤](https://qoj.ac/contest/2564/problem/14459) | [J_后鼻嘤.cpp](./ccpc_women_2025/J_后鼻嘤.cpp) | 已通过 | 字符串模拟 |
| 2026 CCPC 女生专场 | [A - 又是环状线](https://qoj.ac/contest/4613/problem/23631/statement/zh_cn) | [A_又是环状线.cpp](./ccpc_women_2026/A_又是环状线.cpp) | 待验证 | 环形距离、相遇时间、分类讨论 |
| 2026 CCPC 女生专场 | [B - 不平衡指数](https://qoj.ac/contest/4613/problem/23632/statement/zh_cn) | [B_不平衡指数.cpp](./ccpc_women_2026/B_不平衡指数.cpp) | 待验证 | 排序、前缀和、二分、双指针 |
| 2026 CCPC 女生专场 | [E - 可带负权的背包问题](https://qoj.ac/contest/4613/problem/23635/statement/zh_cn) | [E_可带负权的背包问题.cpp](./ccpc_women_2026/E_可带负权的背包问题.cpp) | 待验证 | 贪心构造、超递增序列、符号背包 |
| 2026 CCPC 女生专场 | [F - 区间测速](https://qoj.ac/contest/4613/problem/23636/statement/zh_cn) | [F_区间测速.cpp](./ccpc_women_2026/F_区间测速.cpp) | 待验证 | 区间重叠、分数化简、数学 |
| 2026 CCPC 女生专场 | [L - CCPC 新赛制 2](https://qoj.ac/contest/4613/problem/23642/statement/zh_cn) | [L_CCPC 新赛制 2.cpp](./ccpc_women_2026/L_CCPC%20新赛制%202.cpp) | 待验证 | 模拟、映射、动态统计 |
| 2025 ICPC 亚洲东大陆线上赛（I） | [B - Creating Chaos](https://qoj.ac/contest/2513/problem/14302) | [B_Creating Chaos.cpp](<./Qoj/AsiaECOnline2025(Ⅰ)/B_Creating Chaos.cpp>) | 待验证 | 构造 |
| 2025 ICPC 亚洲东大陆线上赛（I） | [C - Canvas Painting](https://qoj.ac/contest/2513/problem/14303) | [C_Canvas Painting.cpp](<./Qoj/AsiaECOnline2025(Ⅰ)/C_Canvas Painting.cpp>) | 未完成 | 区间去重；尚缺连通合并 |
| 2025 ICPC 亚洲东大陆线上赛（I） | [G - Sorting](https://qoj.ac/contest/2513/problem/14307) | [G_Sorting.cpp](<./Qoj/AsiaECOnline2025(Ⅰ)/G_Sorting.cpp>) | 待验证 | 必要相邻比较、构造判定 |
| 2025 ICPC 亚洲东大陆线上赛（I） | [I - Knapsack Problem](https://qoj.ac/contest/2513/problem/14309) | [I_Knapsack Problem.cpp](<./Qoj/AsiaECOnline2025(Ⅰ)/I_Knapsack Problem.cpp>) | 待验证 | 最短路、字典序状态 |
| 2026 ICPC 亚洲东大陆线上赛（I） | [A - Recall](https://qoj.ac/contest/4071/problem/20016) | [A_Recall.cpp](<./Qoj/AsiaECOnline2026(Ⅰ)/A_Recall.cpp>) | 待验证 | 离线处理、栈、字符串构造 |
| 2026 ICPC 亚洲东大陆线上赛（I） | [C - Permutation Inversions](https://qoj.ac/contest/4071/problem/20018) | [C_Permutation Inversions.cpp](<./Qoj/AsiaECOnline2026(Ⅰ)/C_Permutation Inversions.cpp>) | 待验证 | 拓扑排序、优先队列、排列构造 |
| 2026 ICPC 亚洲东大陆线上赛（I） | [D - Sequence](https://qoj.ac/contest/4071/problem/20019) | [D_Sequence.cpp](<./Qoj/AsiaECOnline2026(Ⅰ)/D_Sequence.cpp>) | 待验证 | 贪心、计数、组合计数 |
| 2026 ICPC 亚洲东大陆线上赛（I） | [F - 50 Years of Excellence](https://qoj.ac/contest/4071/problem/20021) | [F_50 Years of Excellence.cpp](<./Qoj/AsiaECOnline2026(Ⅰ)/F_50 Years of Excellence.cpp>) | 待验证 | 行和、相邻比较、计数 |
| 2026 ICPC 亚洲东大陆线上赛（I） | [M - Check In](https://qoj.ac/contest/4071/problem/20028) | [M_Check In.cpp](<./Qoj/AsiaECOnline2026(Ⅰ)/M_Check In.cpp>) | 待验证 | 集合、映射、字符串模拟 |
| 2026 ICPC 贵州省赛 | [A - Guizhou Historic Cities](https://qoj.ac/contest/4121/problem/20284) | [A_Guizhou Historic Cities.cpp](./2026Guizhou/A_Guizhou%20Historic%20Cities.cpp) | 待验证 | 字符串匹配、枚举 |
| 2026 ICPC 贵州省赛 | [B - Aquarium Bubble Lights](https://qoj.ac/contest/4121/problem/20285) | [B_Aquarium Bubble Lights.cpp](./2026Guizhou/B_Aquarium%20Bubble%20Lights.cpp) | 待验证 | 时间偏移、桶计数、动态维护正数数量 |
| 2026 ICPC 贵州省赛 | [C - Aquarium Feeding](https://qoj.ac/contest/4121/problem/20286) | [C_Aquarium Feeding.cpp](./2026Guizhou/C_Aquarium%20Feeding.cpp) | 待验证 | 周期往返、必要充分条件、线性扫描 |
| 2026 ICPC 贵州省赛 | [D - Bacteria Culture](https://qoj.ac/contest/4121/problem/20287) | [D_Bacteria Culture.cpp](./2026Guizhou/D_Bacteria%20Culture.cpp) | 待验证 | 倍增次数、区间操作、贪心扫描 |
| 2026 ICPC 贵州省赛 | [E - Charging Adapters](https://qoj.ac/contest/4121/problem/20288) | [E_Charging Adapters.cpp](./2026Guizhou/E_Charging%20Adapters.cpp) | 待验证 | 分层图建模、相邻连接、Dijkstra |
| 2026 ICPC 贵州省赛 | [K - Two-Tone Palindromes](https://qoj.ac/contest/4121/problem/20294) | [K_Two-Tone Palindromes.cpp](./2026Guizhou/K_Two-Tone%20Palindromes.cpp) | 待验证 | 双指针、Manacher、回文子串计数 |

比赛与题面入口见 [Qoj/README.md](./Qoj/README.md)、[ccpc_women_2024/README.md](./ccpc_women_2024/README.md)、[ccpc_women_2025/README.md](./ccpc_women_2025/README.md) 和 [ccpc_women_2026/README.md](./ccpc_women_2026/README.md)。

Codeforces 账号 `Moyichen0219` 在已归档的 50 道题中有 49 道存在 `Accepted` 提交。1368B 的本地实现尚未完成，账号只有 4 次 Runtime Error 记录。

## 知识总结

可复用的算法笔记收录在 [Knowledge/README.md](./Knowledge/README.md)，新增动态规划复习笔记；通用源码模板见 [Templates/README.md](./Templates/README.md)，其中还收录了 DP 模板总复习，以及 Manacher、矩阵快速幂、同余最短路、最大流、数论、线段树、匹配、筛法、组合数和概率模板。

## 维护约定

1. 在线题目的源码统一使用 `题目编号_题目名字.cpp` 命名；本地测试文件除外。文件头记录比赛、题目链接、状态和算法标签。
2. 只有确认通过评测后，才把状态改为 `已通过`。
3. 新增比赛时，同时更新对应目录的 README 和本文件的总索引。
4. 编译产物、IDE 配置和刷题插件数据不作为题解源码；`.gitignore` 已给出推荐忽略规则。
