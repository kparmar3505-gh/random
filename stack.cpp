//stack operations

void push(int value) {
    Node* newNode = new Node;

    if (newNode == NULL) {
        cout << "Stack Overflow";
        return;
    }

    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

void pop() {
    if (top == NULL) {
        cout << "Stack Underflow";
        return;
    }

    Node* temp = top;

    cout << "Deleted: " << temp->data;

    top = top->next;

    delete temp;
}