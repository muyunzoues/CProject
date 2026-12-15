#include <iostream>
#include <string>
#include <stack>
#include <algorithm>
using namespace std;

int getNum(const string &s)
{
    if (s == "n")
        return -1;
    int x = 0;
    for (char c : s)
        x = x * 10 + (c - '0');
    return x;
}

void P3952()
{
    int T;
    cin >> T;
    while (T--)
    {
        int L;
        string O;
        cin >> L >> O;

        int target = 0;
        if (O != "O(1)")
        {
            int pos = O.find('^');
            if (pos != string::npos)
                target = stoi(O.substr(pos + 1));
            else
                target = 1;
        }

        bool err = false;
        stack<char> varSt;
        bool used[26] = {false};

        stack<bool> canEnterSt; // 这层能否进入
        stack<bool> contribSt;  // 这层是否贡献 O(n)（仅在有效时）

        int now = 0;
        int ans = 0;
        int blockedCnt = 0; // 外层有多少层“进不去”，>0 表示当前被阻塞

        for (int i = 0; i < L; i++)
        {
            string op;
            cin >> op;

            if (op == "F")
            {
                string var, x, y;
                cin >> var >> x >> y;
                char v = var[0];

                if (used[v - 'a'])
                    err = true;
                used[v - 'a'] = true;

                int nx = getNum(x), ny = getNum(y);

                bool canEnter = true;
                if (nx != -1 && ny != -1 && nx > ny)
                    canEnter = false;
                if (nx == -1 && ny != -1)
                    canEnter = false;

                bool contrib = (nx != -1 && ny == -1);

                varSt.push(v);
                canEnterSt.push(canEnter);
                contribSt.push(contrib);

                if (!canEnter)
                    blockedCnt++;

                // 只有当前没有被阻塞，且本层能进入，且贡献 O(n)，才增加 now
                if (blockedCnt == 0 && canEnter && contrib)
                {
                    now++;
                    ans = max(ans, now);
                }
            }
            else
            { // E
                if (varSt.empty())
                {
                    err = true;
                    continue;
                }
                char v = varSt.top();
                varSt.pop();
                bool canEnter = canEnterSt.top();
                canEnterSt.pop();
                bool contrib = contribSt.top();
                contribSt.pop();

                used[v - 'a'] = false;

                if (!canEnter)
                    blockedCnt--;

                if (blockedCnt == 0 && canEnter && contrib)
                {
                    now--;
                }
            }
        }

        if (!varSt.empty())
            err = true; // F 比 E 多

        if (err)
        {
            cout << "ERR" << endl;
        }
        else if (ans == target)
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << "No" << endl;
        }
    }
}

#ifndef LUOGU_MAIN
int main()
{
    P3952();
    return 0;
}
#endif