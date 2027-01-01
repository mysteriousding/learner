/*】】】】】
野兽先辈移除列表

问题描述
野兽先辈有一个包含 n 个整数的列表。
它的任务是从列表中给定的位置移除元素，并报告被移除的元素。

输入格式
第一行有一个整数 n，表示列表的初始大小。
在这个过程中，元素被编号为 1,2,…,k，其中 k 是列表的当前大小。

第二行有 n 个整数 x1,x2,…,xn，表示列表的内容。

最后一行有 n 个整数 p1,p2,…,pn，表示要移除的元素的位置。

输出格式
输出一行 n 个整数，按照被移除的顺序输出元素。

样例输入
5
2 6 1 4 2
3 1 3 1 1

样例输出
1 2 2 6 4

评测数据规模
1≤n≤10^5，1≤xi≤10^9，1≤pi≤n−i+1。
*/
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n, h;
    cin >> n;
    vector<int>a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
    {
        cin >> h;
        cout << a[--h] << ' ';
        for (int j = h; j < n - i; j++)
            a[j] = a[j + 1];
    }

    return 0;
}
