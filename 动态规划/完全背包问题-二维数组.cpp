#include <algorithm>
#include <iostream>
using namespace std;

const int MAXN = 10005;
const int MAXV = 10005;

int weight[MAXN], value[MAXN];
int dp[MAXN][MAXV];

int main()
{
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        weight[i] = i;
        cin >> value[i];
    }
    for (int i = 1; i <= m; i++)
    {
        for (int j = 0; j <= n; j++)
        {
            if (j < weight[i])
                dp[i][j] = dp[i - 1][j];
            else
                dp[i][j] = max(dp[i - 1][j], dp[i][j - weight[i]] + value[i]);
        }
    }
    cout << dp[m][n];
    return 0;
}
