#include <bits/stdc++.h>
using namespace std;

int main(){
  
    // if string has no space 

    string s1="Anika";
    string s2="Tabassum";

    cout << s1 << " " << s2 << endl;

    // if string has space and enter

    int x;
    cin >> x;
    string s3;

    cin.ignore();
    getline(cin,s3);
    cout << x << endl;
    cout << s3 << endl;

    return 0;
}