/*]]]]]]
数列1,2,3,2,3,4前n项和

题目描述：
求数列1, 2, 3, 2, 3, 4, 3, 4, 5, 4, 5, 6, ...的前n项和，n≤1000。

输入描述：
输入占一行，为正整数n。

输出描述：
输出占一行，为该数列前n项的和。

样例输入：
6

样例输出：
15
*/
#include <iostream>
using namespace std;
int main()
{
    int n, i = 1, j = 0, cnt = 0, result;
    cin >> n;
    while (n--) {
        if (j == 3) {
            i -= 2;
            j = 0;
        }
        cnt += i;
        j++;
        i++;
    }
    cout << cnt << endl;

    return 0;
}
