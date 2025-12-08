#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {

        int n, a;
        cin >> n;

        map<int, int> counts;

        for (int i = 0; i < n; i++)
        {
            cin >> a;
            counts[a]++;
        }

        int del = 0;

        for (auto p : counts)
        {

            if (p.first == 0)
            {
                del += p.second;
            }
            else if (p.second > p.first)
            {
                del += (p.second - p.first);
            }
            else if (p.second < p.first)
            {
                del += p.second;
            }
        }

        cout << del << endl;
    }
}