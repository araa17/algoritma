#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool pasangan(char buka, char tutup) {
    return (buka == '(' && tutup == ')') ||
           (buka == '{' && tutup == '}') ||
           (buka == '[' && tutup == ']');
}

bool cekValid(string ekspresi) {
    stack<char> st;

    for (char c : ekspresi) {
        if (c == '(' || c == '{' || c == '[') {
            st.push(c);
        }   
        else if (c == ')' || c == '}' || c == ']') {
            if (st.empty() || !pasangan(st.top(), c)) {
                return false;
            }
            st.pop();
        }
    }

    return st.empty();
}

int main() {
    string ekspresi;

    cout << "Masukkan ekspresi: ";
    getline(cin, ekspresi);

    if (cekValid(ekspresi))
        cout << "Valid\n";
    else
        cout << "Tidak Valid\n";

    return 0;
}
