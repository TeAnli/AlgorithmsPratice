#include <iostream>
using namespace std;

#define i128 long long

bool check(i128 num, i128 count, i128 day, i128 k)
{
    for (i128 i = 1; i <= day; i++)
    {
        i128 bad = (num * k) / 100 + ((num * k) / 100 != 0);

        num = num - bad - count;

        if (num < 0)
            return false;
    }
    return true;
}

int main()
{
    i128 n, k, m;
    cin >> n >> k >> m;

    i128 left = 0, right = 1000000000;
    i128 answer = 0;

    while (left <= right)
    {
        i128 mid = left + (right - left) / 2;

        if (check(n, mid, m, k))
        {
            answer = mid;
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    cout << answer << endl;
    return 0;
}
