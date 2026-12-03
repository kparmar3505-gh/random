void deleteBeginning() {
    if (head == NULL) {
        cout << "List is empty";
        return;
    }

    Node* temp = head;
    head = head->next;

    if (head != NULL) {
        head->prev = NULL;
    }

    delete temp;
}