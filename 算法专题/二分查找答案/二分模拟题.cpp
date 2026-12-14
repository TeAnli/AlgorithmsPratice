
#include <bits/stdc++.h>
using namespace std;

typedef long long i64;

const int N = 200005;
i64 arr[N];

bool check(i64 C, i64 D, i64 n)
{
    i64 save = C;
    i64 days = 1;

    for (int i = 0; i < n; i++)
    {
        if (save < arr[i])
        {
            days++;
            save = C;
        }

        save -= arr[i];

        if (days > D)
            return false;
    }

    return true;
}

int main()
{
    i64 n, D;
    cin >> n >> D;

    i64 left = 0, right = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];

        left = max(left, arr[i]);
        right += arr[i];
    }

    i64 answer = right;

    while (left <= right)
    {
        i64 mid = left + (right - left) / 2;

        if (check(mid, D, n))
        {
            answer = mid;
            right = mid - 1;
        }
        else
        {
            left = mid + 1;
        }
    }

    cout << answer << '\n';

    return 0;
}
