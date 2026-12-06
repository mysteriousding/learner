/*】】】】】、
完美字符串

学习助手
问题描述
小蓝这天得到一个长度为 n 仅由小写字母 l 和 q 组成的字符串，小蓝现在需要判断这个字符串是否为一个完美字符串。
如果是则输出 Yes ，否则输出 No 。

完美字符串：
	若一个字符串可以由一个空串插入若干个 lq 得到时则是完美字符串（lq 每次可以插入字符串的任意位置）。

输入格式
第一行输入一个整数 n ，代表字符串的长度。

第二行输入一行长度为 n 仅有 l,q 构成的字符串。

输出格式
输出一行一个字符串。

样例输入
4
lqlq

样例输出
Yes

说明
对于样例，可以由一个空串连续在串尾插入两个 lq 得到。

评测数据规模
对于 50% 的评测数据 1≤n≤10^3。

对于 100% 的评测数据 1≤n≤10^5。
*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
    int n, m = 0;
    string s;
    cin >> n;
    bool b = !(n % 2);
    cin.ignore();
    getline(cin, s);
    for (char c : s)
    {
        m += c == 'l' ? 1 : -1;
        if (m < 0 || !b)
        {
            b = 0;
            break;
        }
    }
    cout << (b && !m ? "Yes" : "No") << endl;

    return 0;
}
