#include <bits/stdc++.h>
using namespace std;

int main() {
    string a = "abcde";
    int k = 3;

    k = k % a.size();

    reverse(a.begin(), a.end());
    reverse(a.begin(), a.begin() + k);
    reverse(a.begin() + k, a.end());

    cout << a;
    return 0;
}