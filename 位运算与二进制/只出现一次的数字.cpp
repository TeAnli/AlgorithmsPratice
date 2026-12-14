#include <iostream>
#include <algorithm>
using namespace std;
typedef long long i64;
signed main()
{
    int n;
    cin >> n;
    long long ans = 0;

    for (int i = 0; i < n; i++)
    {
        long long num;
        cin >> num;
        ans ^= num;
    }
    cout << ans;
}
