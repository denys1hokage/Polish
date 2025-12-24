#pragma once
#include "MyStack.h"
using namespace std;
class WebBrowser {
private:
    MyStack<string> history;
    MyStack<string> forwardStack;

public:
    void visit(const string& url) {
        history.push(url);
        while (!forwardStack.isEmpty()) {
            forwardStack.pop();
        }
        cout << "Visited: " << url << endl;
    }

    string back() {
        if (history.isEmpty()) {
            return "No history";
        }

        string current = history.top();
        history.pop();
        forwardStack.push(current);

        return history.isEmpty() ? "No page" : history.top();
    }

    string forward() {
        if (forwardStack.isEmpty()) {
            return "No forward history";
        }

        string url = forwardStack.top();
        forwardStack.pop();
        history.push(url);
        return url;
    }
};

