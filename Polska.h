#pragma once
#include <iostream>
#include <sstream>
#include <stack>
#include <string>
using namespace std;

int evaluateRPN(const string& expr) {
    stack<int> st;
    stringstream ss(expr);
    string token;

    while (ss >> token) {
        if (token == "+" || token == "-" || token == "*") {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();

            if (token == "+") st.push(a + b);
            else if (token == "-") st.push(a - b);
            else if (token == "*") st.push(a * b);
        }
        else {
            st.push(std::stoi(token));
        }
    }

    return st.top();
}
