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

void P1089()
{

    int left = 0, save = 0;
    for (int i = 1; i <= 12; i++)
    {
        int num;
        cin >> num;
        if (300 + left < num)
        {
            cout << -i << endl;
            return;
        }
        int temp = 300 + left - num;
        save += (temp / 100) * 100;
        left = temp % 100;
    }
    cout << save + save / 5 + left << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1089();
    return 0;
}
#endif