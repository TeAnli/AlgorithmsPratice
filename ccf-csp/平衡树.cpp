#include <algorithm>
#include <iostream>
using namespace std;

int main()
{
    int n, count = 0;
    cin >> n;

    while (n--)
    {
        int a;
        cin >> a;

        int one = 0, zero = 0;
        while (a > 0)
        {
            if (a & 1)
                one++;
            else
                zero++;
            a >>= 1;
        }

        if (one == zero)
            count++;
    }

    cout << count;
    return 0;
}
