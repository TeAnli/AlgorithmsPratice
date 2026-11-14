#include <iostream>
#include <vector>
using namespace std;
int dp[10000][10000];
int weight[10000], value[10000];
int main()
{

    int n, m;
    cin >> n >> m;

    for (int i = 1; i <= n; i++)
        cin >> value[i] >> weight[i];

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (j < weight[i])
            {
                dp[i][j] = dp[i - 1][j];
            }
            else
            {
                dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - weight[i]] + value[i]);
            }
        }
    }
    cout << dp[n][m];
    return 0;
}
