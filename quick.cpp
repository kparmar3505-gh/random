int partition(int A[], int low, int high) {
    int pivot = A[low];
    int i = low + 1;
    int j = high;

    while (true) {
        while (i <= high && A[i] <= pivot)
            i++;

        while (A[j] > pivot)
            j--;

        if (i >= j)
            break;

        swap(A[i], A[j]);
    }

    swap(A[low], A[j]);
    return j;
}

void quickSort(int A[], int low, int high) {
    if (low < high) {
        int p = partition(A, low, high);

        quickSort(A, low, p - 1);
        quickSort(A, p + 1, high);
    }
}