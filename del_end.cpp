void deleteEnd() {
    if (head == NULL) {
        cout << "List is empty";
        return;
    }

    Node* temp = head;

    if (head->next == NULL) {
        head = NULL;
        delete temp;
        return;
    }

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->prev->next = NULL;
    delete temp;
}