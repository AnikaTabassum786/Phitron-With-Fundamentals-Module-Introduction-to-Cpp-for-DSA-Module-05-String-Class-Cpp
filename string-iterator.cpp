#include <bits/stdc++.h>
using namespace std;

int main(){

    string s = "Hello Mamma";


    // for(int i=0;i<s.size();i++){
    //    cout << s[i] << endl;
    // }


    cout << *(s.begin()) << endl;
    cout << *(s.end()-1) << endl;

    //Instead of string:: iterator we can use auto key word
    for(string:: iterator it = s.begin();it<s.end();it++){
       cout << *it ;
    }
    return 0;
}