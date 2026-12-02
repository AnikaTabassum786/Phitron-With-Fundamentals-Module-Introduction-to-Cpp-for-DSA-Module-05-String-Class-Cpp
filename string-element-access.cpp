#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    getline(cin,s);
    cout << s[0] << endl;
    cout << s.at(8) << endl;
    cout << s[s.size()-1] <<endl; //last char
    cout << s.front() << endl;// first char
    cout << s.back() << endl;// last char
    return 0;
}