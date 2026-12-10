#include <bits/stdc++.h>
using namespace std;
int main()
{
    cout << " enter the 1 str : ";
    string s;
    cin >> s;
    cout << "enterr the 2 str  : ";
    string t;
    cin >> t;
    bool isomorphic = true;
    unordered_map<char, char> mp1;
    unordered_map<char, char> mp2;
    for (int i = 0; i < s.size(); i++)
    {
        char ch1 = s[i];
        char ch2 = t[i];
        if (mp1.find(ch1) != mp1.end() && mp1[ch1] != ch2 || mp2.find(ch2) != mp2.end() && mp2[ch2] != ch1)
        {
            isomorphic = false;
        }
        else
        {
            mp1[ch1] = ch2;
            mp2[ch2] = ch1;
            isomorphic = true;
        }
    }

    if ( isomorphic == true ) { 
        cout <<" string is isomorphic! " ; 
    }
    else { 
        cout <<" string is NOT isomorphic! " ; 
    }
        return 0;
    }