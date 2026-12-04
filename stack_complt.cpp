//complete stack example code

#include <iostream>
using namespace std;

int stack[5];
int top = -1;

void push(int value) {
    if (top == 4) {
        cout << "Stack Overflow\n";
        return;
    }

    top++;
    stack[top] = value;

    cout << value << " inserted\n";
}

void pop() {
    if (top == -1) {
        cout << "Stack Underflow\n";
        return;
    }

    cout << stack[top] << " deleted\n";
    top--;
}

void display() {
    if (top == -1) {
        cout << "Stack is empty\n";
        return;
    }

    cout << "Stack elements:\n";

    for (int i = top; i >= 0; i--) {
        cout << stack[i] << endl;
    }
}

int main() {
    push(10);
    push(20);
    push(30);
    push(40);

    display();

    pop();

    display();

    return 0;
}