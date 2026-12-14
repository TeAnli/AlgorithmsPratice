#include <iostream>
using namespace std;
typedef long long i64;
i64 arr[200005] = {0};
i64 diff[200005] = {0};
int main()
{
    i64 n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
    {
        cin >> arr[i];
        diff[i] = arr[i] - arr[i - 1];
    }
    for (int i = 0; i < q; i++)
    {
        i64 l, r, x;
        cin >> l >> r >> x;
        diff[l] += x;
        diff[r + 1] -= x;
    }

    i64 current = 0;
    for (int i = 1; i <= n; i++)
    {
        current += diff[i];
        arr[i] = current;

        cout << arr[i] << " ";
    }

    return 0;
}
