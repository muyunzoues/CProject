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

void P1308()
{
    string word, text;
    getline(cin, word);
    getline(cin, text);

    // 都转小写
    transform(word.begin(), word.end(), word.begin(), ::tolower);
    transform(text.begin(), text.end(), text.begin(), ::tolower);

    int count = 0, firstPos = -1;
    int n = text.size(), m = word.size();

    for (int i = 0; i + m <= n; i++)
    {
        // 检查从 i 开始是否匹配
        bool match = true;
        for (int j = 0; j < m; j++)
        {
            if (text[i + j] != word[j])
            {
                match = false;
                break;
            }
        }
        if (!match)
            continue;

        // 检查单词边界：前面是开头或空格，后面是结尾或空格
        bool leftOk = (i == 0 || text[i - 1] == ' ');
        bool rightOk = (i + m == n || text[i + m] == ' ');
        if (leftOk && rightOk)
        {
            count++;
            if (firstPos == -1)
                firstPos = i;
        }
    }

    if (count == 0)
        cout << -1 << endl;
    else
        cout << count << " " << firstPos << endl;
}

#ifndef LUOGU_MAIN
int main()
{
    P1308();
    return 0;
}
#endif