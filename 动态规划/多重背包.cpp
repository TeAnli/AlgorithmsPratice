#include <algorithm>
#include <iostream>
using namespace std;
int dp[1000];
int main()
{
    int N, V;
    cin >> N >> V;
    for (int i = 0; i < N; i++)
    {
        int v, w, s;
        for (int j = V; j >= 0; j--)
        {
            for (int k = 1; k <= s && k * v <= j; k++)
            {
                dp[j] = max(dp[j], dp[j - k * v] + k * w);
            }
        }
    }
    cout << dp[V];
    return 0;
}
