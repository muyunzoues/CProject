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

void P5015()
{
    string s;
    getline(cin, s);
    int res = 0;
    for (char t : s)
    {
        if (t == ' ')
        {
            continue;
        }
        res++;
    }
    cout << res << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P5015();
    return 0;
}
#endif