/*】】】】】】
计数排序

题目描述
给定一个长度为 n 的数组 a，请你将 a 排完序后输出。

输入描述
第一行包含一个整数 n，表示数组 a 的长度。

第二行包含 n 个整数，分别表示 a1∼an。
1≤N≤5×10^5 ，0≤ai≤n。

输出描述
输出共一行，包含 n 个整数，表示排完序后的数组 a。

输入输出样例
示例 1
输入
5
4 3 2 1 5

输出
1 2 3 4 5
*/
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int>a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    sort(a.begin(), a.end());
    for (int i = 0; i < n; i++)
        cout << a[i] << ' ';

    return 0;
}
