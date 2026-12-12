/*【】】】】】
递归实现组合型枚举

问题描述 
1∼n 这 n 个正整数中随机选出 m 个，按字典序输出所有可能的选择方案。

输入格式
输入一行，包含两个整数 n,m。
(1≤n+(n−m)≤25,0≤m≤n)

输出格式
按字典序输出全部方案。

样例输入
5 3

样例输出
1 2 3
1 2 4
1 2 5
1 3 4
1 3 5
1 4 5
2 3 4
2 3 5
2 4 5
3 4 5
*/
/*
#include <iostream>
using namespace std;
int main()
{
    int n, m, a[30] = { 0 }, k, j;
    bool b[30] = { 1,1,1,1 };
    cin >> n >> m;
    b[n + 1] = 1;
    for (int i = 1; i <= m; i++)
    {
        a[i] = i;
        cout << a[i] << ' ';
    }
    cout << endl;

    while (a[1] < n - m + 1)
    {
        for (k = m; k > 0; k--)
        {
            for (j = a[k] + 1; b[j] && j <= n - m + k; j++)
                ;

            if (!b[j])
            {
                b[a[k]] = 0, a[k] = j, b[j] = 1;
                break;
            }
            else for (int i = k, h = a[k - 1] + 2; h <= n; i++, h++)
                if (i <= m)a[i] = h, b[h] = 1;
                else b[h] = 0;
        }

        for (int i = 1; i <= m; i++)
            cout << a[i] << ' ';
        cout << endl;
    }

    return 0;
}
*/
#include <iostream>
using namespace std;
int n, m, a[30];
void dfs(int c, int cnt)
{
    if (n - c + cnt < m)
        return;
    if (cnt == m)
    {
        for (int i = 1; i <= m; i++)
            cout << a[i] << ' ';
        cout << '\n';
        return;
    }
    for (int i = c + 1; i <= n; i++)
    {
        a[cnt + 1] = i;
        dfs(i, cnt + 1);
        a[cnt + 1] = 0;
    }
}
int main()
{
    cin >> n >> m;
    dfs(0, 0);

    return 0;
}
