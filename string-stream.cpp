#include <bits/stdc++.h>
using namespace std;

int main(){

    string s;
    getline(cin,s);
    cout << s << endl;

    stringstream ss(s);
    string word;

    // ss >> word;
    // cout << word << endl;
    // ss >> word;
    // cout << word << endl;
    // ss >> word;
    // cout << word << endl;
    // ss >> word;
    // cout << word << endl;
    // ss >> word;
    // cout << word << endl;

    int count =0;
    while(ss >> word){
       cout << word << endl;
       count ++;
    }

    cout << "Total word " << count;
    

    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     string s;
//     getline(cin, s);

//     stringstream ss(s);
//     string word;
//     vector<string> v;

//     while (ss >> word)
//     {
//         v.push_back(word);
//     }

//     for (int i = v.size() - 1; i >= 0; i--)
//     {
//         cout << v[i] << endl;
//     }

//     return 0;
// }