#include <bits/stdc++.h>
using namespace std;
typedef long long i64;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<i64> arr(n + 1);
    for (int i = 1; i <= n; ++i)
        cin >> arr[i];

    vector<vector<int>> s_map(m), t_map(m);

    for (int i = 0; i < m; ++i)
    {
        int S;
        cin >> S;
        s_map[i].resize(S);
        for (int j = 0; j < S; ++j)
            cin >> s_map[i][j];
    }
    for (int i = 0; i < m; ++i)
    {
        int T;
        cin >> T;
        t_map[i].resize(T);
        for (int j = 0; j < T; ++j)
            cin >> t_map[i][j];
    }

    for (int i = 0; i < m; ++i)
    {
        i64 s = 0, t = 0;
        for (int idx : s_map[i])
            s ^= arr[idx];
        for (int idx : t_map[i])
            t ^= arr[idx];

        bool answer_equal = (s == t);
        bool list_equal = (t_map[i] == s_map[i]) cout
                          << (list_equal == answer_equal ? "correct" : "wrong") << '\n';
    }
    return 0;
}
