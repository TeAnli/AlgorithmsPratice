#include <iostream>

using namespace std;

signed main()
{
    int k;
    cin >> k;
    for (int i = 0; i < k; i++)
    {
        int u, v, n;
        cin >> u >> v >> n;
        int z = (n - u) * 100 / v;

        cout << ((z - (z % 10)) / 10) + 1 << " " << (z % 10) + 1 << "\n";
    }
}
