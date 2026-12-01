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

void P5587()
{
    vector<string> tempS;
    string ss;
    while (getline(cin, ss) && ss != "EOF")
    {
        string t = "";
        for (int i = 0; i < ss.size(); i++)
        {
            if (ss[i] == '<' && t != "")
            {
                t.pop_back();
            }
            else if (ss[i] != '<')
            {
                t.push_back(ss[i]);
            }
        }
        tempS.push_back(t);
    }
    vector<string> S;
    while (getline(cin, ss) && ss != "EOF")
    {
        string t = "";
        for (int i = 0; i < ss.size(); i++)
        {
            if (ss[i] == '<' && t != "")
            {
                t.pop_back();
            }
            else if (ss[i] != '<')
            {
                t.push_back(ss[i]);
            }s
        }
        S.push_back(t);
    }
    int t;
    cin >> t;
    int res = 0;
    for (int i = 0; i < min(S.size(), tempS.size()); i++)
    {
        for (int j = 0; j < min(S[i].size(), tempS[i].size()); j++)
        {
            if (tempS[i][j] == S[i][j])
            {
                res++;
            }
        }
    }
    cout << (int)round(res * 60.0 / t) << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P5587();
    return 0;
}
#endif