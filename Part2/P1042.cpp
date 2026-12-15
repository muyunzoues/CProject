#include <iostream>
#include <vector>
#include <string>
#include <cmath>
using namespace std;

void solve(int target, const string &ss)
{
    int w = 0, l = 0;
    for (char c : ss)
    {
        if (c == 'E')
        {
            cout << w << ":" << l << endl;
            return;
        }
        if (c == 'W')
            w++;
        else if (c == 'L')
            l++;
        else
            continue; // 跳过空格、'\r'、'\n' 等

        if ((w >= target || l >= target) && abs(w - l) >= 2)
        {
            cout << w << ":" << l << endl;
            w = 0;
            l = 0;
        }
    }
    cout << w << ":" << l << endl;
}

void P1042()
{
    string s, ss;
    while (getline(cin, s))
    {
        ss += s;
    }
    solve(11, ss);
    cout << endl;
    solve(21, ss);
}

#ifndef LUOGU_MAIN
int main()
{
    P1042();
    return 0;
}
#endif