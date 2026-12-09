#include <bits/stdc++.h>
using namespace std ; 
int main () { 
    string a[]  = {"flower" , "flow" , "floight" } ;
    int i = 0 ; 
    cout<<"the common longest prefix is: ";
    while ( a[0][i] == a[1][i] && a[1][i] == a[2][i] ) { 
        cout <<a[0][i] ; 
        i++;
    }
    
    return 0 ; 

}