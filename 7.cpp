// Valid Parentheses: Check whether a given string of brackets is valid using a stack<char>.

#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isValid(string s) {
    stack<char> st;
    for (char c : s) {
        if (c == '(' || c == '{' || c == '[')
            st.push(c);
        else {
            if (st.empty()) return false;
            char t = st.top();
            st.pop();
            if ((c == ')' && t != '(') ||
                (c == '}' && t != '{') ||
                (c == ']' && t != '['))
                return false;
        }
    }
    return st.empty();
}

int main() {
    string s = "{[()]}";
    cout << "String: " << s << endl;
    cout << "Valid Parentheses? " << (isValid(s) ? "YES" : "NO") << endl;
}