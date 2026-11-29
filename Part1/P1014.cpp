#include <iostream>
#include <vector>
#include <iomanip>
#include <cmath>
#include <climits>
#include <algorithm>
#include <unordered_map>
#include <set>
#include <numeric>
#include <stack>
using namespace std;

void P1014()
{
    int n;
    cin >> n;
    int i = 0;
    while (true)
    {
        i++;
        n -= i;
        if (n <= 0)
        {
            n += i;
            if (i % 2 == 1)
            {
                cout << i + 1 - n << "/" << n << endl;
            }
            else
            {
                cout << n << "/" << i + 1 - n << endl;
            }
            break;
        }
    }
}

#ifndef LUOGU_MAIN
int main()
{
    P1014();
    return 0;
}
#endif