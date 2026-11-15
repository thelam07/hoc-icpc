#include <bits/stdc++.h>
using namespace std;

int main() {
    int soTest;
    cin >> soTest;
    for (int t = 0; t < soTest; t++) {
        int a, b, c;
        cin >> a >> b >> c;
        if (a + b == c) {
            cout << "+" << "\n";
        } else {
            cout << "-" << "\n";
        }
    }
}