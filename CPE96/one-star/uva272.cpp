// CPE 56011 | UVa 272 | TEX Quotes
#include <bits/stdc++.h>

using namespace std;

int main() {
    bool op = true;
    for (char c; cin.get(c); ) {
        if (c != '"') cout << c;
        else {
            cout << (op ? string(2, char(96)) : "''");
            op = !op;
        }
    }
}
