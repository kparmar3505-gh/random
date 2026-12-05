void enqueue(int value) {
    if ((rear + 1) % MAX == front) {
        cout << "Queue Overflow\n";
        return;
    }

    if (front == -1) {
        front = rear = 0;
    }
    else {
        rear = (rear + 1) % MAX;
    }

    queue[rear] = value;
}