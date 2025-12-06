#include <bits/stdc++.h>
using namespace std;

int gcd(int x, int y)
{
    while (1)
    {
        if (x < y)
        {
            swap(x, y);
        }
        x = x - y;

        if (x <= 0)
        {
            return y;
        }
        else if (y <= 0)
        {
            return x;
        }
    }

    return x;
}

int main()
{
    cout << gcd(33, 0) << endl;
}