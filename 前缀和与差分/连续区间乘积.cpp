
#include <iostream>
using namespace std;

typedef long long i64;

const i64 P = 1000000007;
const int N = 200005;

i64 a[N], p[N];

// 快速幂
i64 qpow(i64 a, i64 b)
{
    i64 ans = 1;

    while (b > 0)
    {
        if (b & 1)
            ans = ans * a % P;

        a = a * a % P;
        b >>= 1;
    }

    return ans;
}

int main()
{
    int n, q;
    cin >> n >> q;

    p[0] = 1;

    // 构造前缀积
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        p[i] = p[i - 1] * a[i] % P;
    }

    // 处理查询
    while (q--)
    {
        int l, r;
        cin >> l >> r;

        i64 inv = qpow(p[l - 1], P - 2);

        i64 ans = p[r] * inv % P;

        cout << ans << "\n";
    }

    return 0;
}
