#include <iostream>
#include <string>
#include "ststack.h"

using namespace std;

string func(string n) {
    int len = n.length();
    ststack stack;

    for (int i = 0; i < len; i++) {
        if (n[i] == '(' || n[i] == '{' || n[i] == '[') {
            stack.push(n[i]);
        }

        if (n[i] == ')' || n[i] == '}' || n[i] == ']') {
            if ((n[i] == ')') && (stack.top() == '(')) { stack.pop(); }
            else if ((n[i] == '}') && (stack.top() == '{')) { stack.pop(); }
            else if ((n[i] == ']') && (stack.top() == '[')) { stack.pop(); }
            else { return "NO"; }
        }
    }
    if (stack.isEmpty()) { return "YES"; }
    else { return "NO"; }
}

int main() {
    string n;
    cin >> n;
    cout << func(n);
 

    cout << char(((int)'0') + 23);
    return 0;
}