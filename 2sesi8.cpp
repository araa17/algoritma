#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string kalimat;
    cout << "Masukkan kalimat: ";
    getline(cin, kalimat);

    stack<char> st;

    for (char c : kalimat) {
        st.push(c);
    }

    cout << "Hasil terbalik: ";
    while (!st.empty()) {
        cout << st.top();
        st.pop();
    }
    cout << endl;

    return 0;
}
