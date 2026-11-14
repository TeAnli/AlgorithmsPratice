#include <iostream>
using namespace std;
int dp[1000];
int main()
{
    int N, V;
    cin >> N >> V;

    for (int i = 1; i <= N; i++)
    {
        int w, v;
        cin >> w >> v;

        for (int j = V; j >= w; j--)
        {
            dp[j] = max(dp[j], dp[j - w] + v);
        }
    }

    cout << dp[V];

    return 0;
}