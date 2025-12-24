#pragma once
#include <iostream>
#include <string>
using namespace std;

template <typename T>
class MyStack {
private:
    T* data;
    int topIndex;
    int capacity;

public:
    MyStack(int cap = 100) {
        capacity = cap;
        data = new T[capacity];
        topIndex = -1;
    }

    ~MyStack() {
        delete[] data;
    }

    bool isEmpty() const {
        return topIndex == -1;
    }

    T top() const {
        if (isEmpty()) {
            throw runtime_error("Stack is empty");
        }
        return data[topIndex];
    }

    void push(const T& value) {
        if (topIndex == capacity - 1) {
            throw runtime_error("Stack overflow");
        }
        data[++topIndex] = value;
    }

    void pop() {
        if (isEmpty()) {
            throw runtime_error("Stack underflow");
        }
        topIndex--;
    }

    void show() const {
        for (int i = topIndex; i >= 0; i--) {
            cout << data[i] << " ";
        }
        cout << endl;
    }
};
