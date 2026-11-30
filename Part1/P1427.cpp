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


void P1427()
{
    stack<int> nums;
    while(true){
        int n;
        cin>>n;
        if(n==0){
            break;
        }
        nums.push(n);
    }
    while(!nums.empty()){
        int n=nums.top();
        cout<<n<<" ";
        nums.pop();
    }
}

#ifndef LUOGU_MAIN
int main()
{
    P1427();
    return 0;
}
#endif