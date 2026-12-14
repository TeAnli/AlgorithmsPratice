#include <iostream>
#include <algorithm>

using namespace std;

signed main()
{
    int n, a, b;
    cin >> n >> a >> b;
    int answer = 0;
    for (int i = 0; i < n; i++)
    {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        int new_x1 = max(0, x1);
        int new_y1 = max(0, y1);
        int new_x2 = min(a, x2);
        int new_y2 = min(b, y2);

        if (new_x2 - new_x1 > 0 && new_y2 - new_y1 > 0)
        {

            int area = (new_x2 - new_x1) * (new_y2 - new_y1);
            answer += area;
        }
    }
    cout << answer;
    return 0;
}
