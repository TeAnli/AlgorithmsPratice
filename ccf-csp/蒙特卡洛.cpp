#include <iostream>
using namespace std;
int main()
{

    int n, a, m = 0;
    cin >> n >> a;
    for (int i = 0; i < n; i++)
    {
        double x, y;
        cin >> x >> y;
        if ((x * x) + (y * y) <= (a * a))
        {
            m++;
        }
    }
    double result = (4 * m) / n;
    printf("%.6f", result);
    return 0;
}
