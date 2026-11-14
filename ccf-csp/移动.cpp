#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;
    for (int i = 0; i < k; i++)
    {
        string options;
        int x, y;
        cin >> x >> y >> options;
        for (int j = 0; j < options.size(); j++)
        {
            if (options[j] == 'f')
            {
                y += 1;
                if (y > n)
                    y -= 1;
            }
            else if (options[j] == 'r')
            {
                x += 1;
                if (x > n)
                    x -= 1;
            }
            else if (options[j] == 'b')
            {
                y -= 1;
                if (y < 1)
                    y += 1;
            }
            else if (options[j] == 'l')
            {
                x -= 1;
                if (x < 1)
                    x += 1;
            }
        }
        cout << x << " " << y << "\n";
    }
    return 0;
}
