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

int vs[5][5] = {
    {0, 0, 1, 1, 0},
    {1, 0, 0, 1, 0},
    {0, 1, 0, 0, 1},
    {0, 0, 1, 0, 1},
    {1, 1, 0, 0, 0}};
void P1328()
{
    int n, na, nb;
    cin >> n >> na >> nb;
    vector<int> a(na);
    for (int i = 0; i < na; i++)
        cin >> a[i];
    vector<int> b(nb);
    for (int i = 0; i < nb; i++)
        cin >> b[i];
    int resa = 0, resb = 0;
    for (int i = 0; i < n; i++)
    {
        resa+= vs[a[i % na]][b[i % nb]];
        resb+= vs[b[i % nb]][a[i % na]];
    }
    cout << resa << " " << resb << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1328();
    return 0;
}
#endif