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


void P1421()
{
    int a,b;
    cin>>a>>b;
    int t=a*10+b;
    int res=t/19;
    cout<<res<<endl;
   
}

#ifndef LUOGU_MAIN
int main()
{
    P1421();
    return 0;
}
#endif