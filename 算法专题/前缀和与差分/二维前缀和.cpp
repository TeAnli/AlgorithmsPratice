#include <iostream>

using namespace std;
typedef long long i64;

i64 A[1000][1000] = {0};
i64 prefix[1000][1000] = {0};
int main()
{
    i64 n, m, q;
    cin >> n >> m >> q;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> A[i][j];
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            prefix[i][j] = A[i][j] + prefix[i - 1][j] + prefix[i][j - 1] - prefix[i - 1][j - 1];
        }
    }
    for (int i = 0; i < q; i++)
    {
        i64 x1, y1, x2, y2;
        i64 answer = 0;
        cin >> x1 >> y1 >> x2 >> y2;
        answer = prefix[x2][y2] - prefix[x1 - 1][y2] - prefix[x2][y1 - 1] + prefix[x1 - 1][y1 - 1];
        cout << answer << "\n";
    }

    return 0;
}
