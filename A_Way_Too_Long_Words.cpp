// https://codeforces.com/problemset/problem/71/A

#include <bits/stdc++.h>
using namespace std;

int main()
{

    int t;
    cin >> t;
    cin.ignore();
    for (int i = 0; i < t; i++)
    {
        
        string s;
        getline(cin, s);
        int len = s.size();

        if (len > 10)
        {
            cout << s.front() << len - 2 << s.back() << endl;
        }
        else
        {
            cout << s << endl;
        }
    }
    return 0;
}