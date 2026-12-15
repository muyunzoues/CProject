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

void P1179()
{
    string L, R;
    cin >> L >> R;
    int count = 0;
    for (int i = stoi(L); i <= stoi(R); i++)
    {
        string str = to_string(i);
        for (int j = 0; j < str.size(); j++)
        {
            if (str[j] == '2')
            {
                count++;
            }
        }
    }
    cout << count << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1179();
    return 0;
}
#endif