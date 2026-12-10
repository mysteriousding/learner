/*】】】】】】
数列变形

问题描述
有一个长度为 N 的序列 s1,s2,…,sN，每个数字 si 初始时都为正整数。
你可以对每个数字 si 执行三种操作中的一种：
  将 si 加上 1、将 si 减去 1 或者保持不变。
操作结束后，你需要选定一个整数 Y，并计算序列 s 中等于 Y 的元素个数。

请你找出在任意操作后，可能得到的最多等于 Y 的元素个数。

输入格式
输入的第一行包含一个整数 N（1≤N≤10^5），表示序列 s 的长度。

输入的第二行包含 N 个整数 s1,s2,…,sN（1≤si≤10^5），表示序列 s 的初始值。

输出格式
输出一个整数，表示能够得到的最多等于 Y 的元素个数。

样例输入
5
2 3 2 4 1

样例输出
4
*/
#include <iostream>
#include <map>
using namespace std;
map<int, int>p;
int get(int x)
{
    auto it = p.find(x);
    return it == p.end() ? 0 : it->second;
}
int main()
{
    int n, m = 0, h;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> h;
        p[h]++;
    }
    for (pair<int, int>a : p)
    {
        h = a.first;
        h = a.second + get(h - 1) + get(h + 1);
        if (m < h)
            m = h;
    }
    cout << m << endl;

    return 0;
}
