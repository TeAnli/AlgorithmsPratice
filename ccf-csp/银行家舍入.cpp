#include <iostream>
#include <string>

using namespace std;
int main()
{
    int n;
    cin >> n;

    int R1[110];
    int R2[110];

    for (int i = 1; i <= n; i++)
    {
        string s;
        cin >> s;

        string sf;
        sf = s.substr(0, s.length() - 2);
        int a;
        a = stoi(sf);

        int b;
        b = s[s.length() - 1] - '0';

        if (b <= 4)
            R1[i] = a;
        else
            R1[i] = a + 1;

        R2[i] = R1[i];

        if (b == 5)
        {
            if (a % 2 == 0)
                R2[i] = a;
        }
    }

    for (int i = 1; i <= n - 1; i++)
    {
        cout << R1[i] << " ";
    }
    cout << R1[n] << endl;

    for (int i = 1; i <= n - 1; i++)
    {
        cout << R2[i] << " ";
    }
    cout << R2[n] << endl;

    return 0;
}
