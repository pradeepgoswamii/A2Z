#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "anagram";
    string t = "nagaram" ;
    if (s.size() != t.size())
    {
        cout << "false";
    }
    bool yes = true;
    for (int i = 0; i < s.size(); i++)
    {
        bool found = false;
        for (int j = 0; j < s.size(); j++)
        {
            if (s[i] == t[j])
            {
                t.erase(j, 1);
                found = true;
                break;
            }
        }
        if (!found)
        {
            yes = false;
            break;
        }
    }
    if ( yes == true ) { 
        cout <<" string is true!" ; 
    }
    else { 
        cout <<" string is false!";
    }

    return 0;
}