#include <iostream>

using namespace std;
typedef long long i64;
i64 arr[100005];
i64 prefix[100005];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    i64 n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
    {
        i64 value;
        cin >> value;
        arr[i] = value;

        prefix[i] = prefix[i - 1] + arr[i];
    }

    for (int i = 0; i < q; i++)
    {
        i64 l, r;
        cin >> l >> r;
        cout << prefix[r] - prefix[l - 1] << "\n";
    }
    return 0;
}