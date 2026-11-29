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

void P1035()
{
    int k;
    cin >> k;
    double Sn = 0;
    int count = 0;
    while (true)
    {
        count++;
        double temp = 1.0 / count;   // 1.0 是 double
        Sn += temp;
        if (Sn > k)
        {
            cout << count << endl;
            break;
        }
    }
}

#ifndef LUOGU_MAIN
int main()
{
    P1035();
    return 0;
}
#endif