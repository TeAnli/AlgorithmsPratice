#include <iostream>

using namespace std;

int f(int b, int c, int x)
{
    return (x * x) + (b * x) + c;
}
int main()
{
    int b, c, l, r;
    cin >> b >> c >> l >> r;
    int p = 0, m = 0;
    if (l % 2 != 0)
    {
        p = 1;
    }
    for (int i = l + p; i <= r; i += 2)
    {
        m += f(b, c, i);
    }
    cout << m * 2;
    return 0;
}
