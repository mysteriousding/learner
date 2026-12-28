/*】】】】
迪沃斯定理

题目描述
给定一个长度为 n 的序列 a，你需要输出如下内容：

第一行输出该序列最长严格上升子序列的长度。

第二行输出该序列最少的严格上升子序列划分个数。

第三行输出该序列最长非严格上升子序列的长度。

第四行输出该序列最少的非严格上升子序列划分个数。

其中：
严格上升：对于 i<j，满足 ai<aj。
非严格上升：对于 i<j，满足 ai≤aj。

最少的严格上升子序列划分个数：
	对于一个序列，最少可以划分成几个严格上升子序列。
	例如序列 [3,1,2,2,3]，最少可以划分成 [3], [1,2], [2,3]。

输入格式
第一行输入一个正整数 n。(1≤n≤1000)
第二行输入 n 个整数，表示序列 a。1≤ai≤100,1≤i≤n)

输出格式
第一行输出该序列最长严格上升子序列的长度。

第二行输出该序列最少的严格上升子序列划分个数。

第三行输出该序列最长非严格上升子序列的长度。

第四行输出该序列最少的非严格上升子序列划分个数。

样例输入
10
1 4 7 3 6 8 1 3 4 4

样例输出
4
4
5
3

提示
根据迪沃斯定理：
最长严格上升子序列最少划分数 = 最长非严格下降子序列的长度。
最长非严格上升子序列的最少划分数 = 最长严格下降子序列的长度。
*/
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n, ans1 = 0, ans2 = 0, ans3 = 0, ans4 = 0;
    cin >> n;
    vector<int> a(n), up(n, 1), ndown(n, 1), nup(n, 1), down(n, 1);;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < i; j++)
        {
            if (a[j] < a[i])
                up[i] = max(up[i], up[j] + 1);
            if (a[j] >= a[i])
                ndown[i] = max(ndown[i], ndown[j] + 1);
            if (a[j] <= a[i])
                nup[i] = max(nup[i], nup[j] + 1);
            if (a[j] > a[i])
                down[i] = max(down[i], down[j] + 1);
        }
    for (int i = 0; i < n; i++)
    {
        if (ans1 < up[i])
            ans1 = up[i];
        if (ans2 < ndown[i])
            ans2 = ndown[i];
        if (ans3 < nup[i])
            ans3 = nup[i];
        if (ans4 < down[i])
            ans4 = down[i];
    }
    cout << ans1 << '\n' << ans2 << '\n' << ans3 << '\n' << ans4 << endl;

    return 0;
}
