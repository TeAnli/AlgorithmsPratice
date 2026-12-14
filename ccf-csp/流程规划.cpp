#include <iostream>

#include <cmath>

using namespace std;
typedef long long i64;

double fis[100000];
double xs[100000];
signed main()
{
    // 接受变量, n, m, k
    int n, m, k;
    double avarage_u = 0.0, avarage_theta = 0.0, standard_theta = 0.0, answer = 0.0;
    cin >> n >> m >> k;

    for (int i = 0; i < n; i++)
    {
        double u;
        cin >> u;
        avarage_u += u;
    }
    for (int i = 0; i < n; i++)
    {
        double theta;
        cin >> theta;
        avarage_theta += theta * theta;
    }
    standard_theta = sqrt(avarage_theta);
    double z = (m - avarage_u) / standard_theta;
    for (int i = 0; i < k; i++)
    {
        double x;
        cin >> x;
        xs[i] = x;
    }
    for (int i = 0; i < k; i++)
    {
        double fi;
        cin >> fi;
        fis[i] = fi;
    }
    int index = 0;
    for (int i = 0; i + 1 < k; i++)
    {
        if (xs[i] <= z && z <= xs[i + 1])
        {
            if ((xs[i] + xs[i + 1]) / 2 >= z)
                index = i;
            else
                index = i + 1;
            break;
        }
    }

    printf("%.3f", fis[index]);
    return 0;
}