#include <bits/stdc++.h>

using namespace std;

string toBase(long long n, int k)
{
    if (n == 0)
        return "0";
    string s;
    while (n > 0)
    {
        int d = n % k;
        s += (d < 10 ? char('0' + d) : char('A' + d - 10));
        n /= k;
    }
    reverse(s.begin(), s.end());
    return s;
}

signed main()
{
    int n;
    cin >> n;
    int balance = 0;
    for (int i = 0; i < n; i++)
    {
        int one = 0, zero = 0;
        long long number;
        cin >> number;
        string base = toBase(number, 2);
        for (char &c : base)
        {
            if (c == '1')
                one++;
            if (c == '0')
                zero++;
        }
        if (zero == one)
        {
            balance++;
        }
    }
    cout << balance << "\n";
    return 0;
}
