#include <iostream>
using namespace std;
typedef long long i64;

signed main()
{
    i64 x;
    cin >> x;
    if (x > 0 && (x & (x - 1)) == 0)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    return 0;
}
