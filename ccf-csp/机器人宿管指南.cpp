#include <iostream>
#include <cmath>
#define i128 long long
using namespace std;

bool check(i128 total, i128 day, i128 mid, i128 k)
{

    for (int i = 0; i < day; i++)
    {
        int bad = ceil((total * k + 99) / 100);
        total = total - bad - mid;

        if (total < 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    i128 n, k, m;
    cin >> n >> k >> m;
    i128 right = 1000000000, left = 0;
    i128 answer = 0;

    while (left <= right)
    {
        i128 mid = left + (right - left) / 2;

        if (check(n, m, mid, k))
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
