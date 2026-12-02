#include <bits/stdc++.h>
using namespace std;

int main()
{

    string s = "Hi Baby!";
    string s1 = "Hello babe";
    // cout << (s=s+s1) << endl;
    // cout << s.append(s1) << endl;
    s1.push_back('u');
    //  cout << s1;

    string s3 = "Man";
    s3[1] = 'e';
    // cout << s3 << endl;
    
    s3.pop_back();
    s3.pop_back();
    // cout << s3 <<endl;

    string s4 = "I love";
    s4 = "I hate u";
    // cout << s4;
    s.assign("hey");
    // cout << s << endl;


    string s5 = "Hello World";
    s5.erase(3, 2); // Hel World
    // cout << s5 << endl;

    string s6 = "Anika Tabassum";
    s6.erase(5, 1);
    // cout<< s6 << endl;

    string s7 = "Hello Anika";
    // s7.replace(6,5,"Tabassum");
    // cout << s7 << endl;
    //  s7.replace(5,1,"");
    // cout << s7 << endl;
    // s7.replace(11,0,"World");

    //  cout << s7 << endl;
    s7.replace(6, 0, "World ");
    // cout << s7 << endl;

    string s8 = "I need money";
    s8.insert(1,"badly");
    cout << s8 << endl;
    return 0;
}