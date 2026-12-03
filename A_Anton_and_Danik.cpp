// https://codeforces.com/problemset/problem/734/A
#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin >> n;

    cin.ignore();

    string s;
    getline(cin, s);

    int countA = 0;
    int countB = 0;

    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == 'A')
        {
            countA++;
        }
        else if (s[i] == 'D')
        {
            countB++;
        }
    }

    // cout << countA << countB << endl;

    if (countA > countB)
    {
        cout << "Anton";
    }
    else if (countA < countB)
    {
        cout << "Danik";
    }

    else if (countA == countB)
    {
        cout << "Friendship";
    }

    return 0;
}