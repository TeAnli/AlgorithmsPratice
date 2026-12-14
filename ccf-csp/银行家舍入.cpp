#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

typedef long long i64;

int standards[10000];
int banks[10000];

signed main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        char dot;
        int a, b;
        cin >> a >> dot >> b;
        bool standard = false;
        if (b >= 5 && b <= 9)
        {
            standard = true;
        }

        if (standard)
        {
            standards[i] = a + 1;
        }
        else
        {
            standards[i] = a;
        }
        bool bank = false;
        if (b == 5)
        {
            bank = true;
        }
        if (bank)
        {
            if (a % 2 == 0)
            {
                banks[i] = a;
            }
            else
            {
                banks[i] = a + 1;
            }
        }
        else
        {
            banks[i] = standards[i];
        }
    }

    for (int i = 0; i < n; i++)
    {
        cout << standards[i] << " ";
    }
    cout << "\n";
    for (int i = 0; i < n; i++)
    {
        cout << banks[i] << " ";
    }
}
