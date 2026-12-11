#include <bits/stdc++.h>
using namespace std;

int main() {
    string text = "tree";
    int frequency[26] = {};

    // Count each letter
    for (char ch : text) {
        frequency[ch - 'a']++;
    }

    // Print letters from highest frequency to lowest
    for (int count = text.size(); count > 0; count--) {
        for (int i = 0; i < 26; i++) {
            if (frequency[i] == count) {
                for (int j = 0; j < count; j++) {
                    cout << char('a' + i);
                }
            }
        }
    }

    return 0;
}