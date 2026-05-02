#include <iostream>
#include <vector>

using namespace std;

void bubbleSort(vector<int>& a) {
    int n = a.size();

    for (int i = 0; i < n; i++) {
        for (int j = 0; j + 1 < n - i; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

void merge(vector<int>& a, int left, int mid, int right) {
    vector<int> b;

    int i = left;
    int j = mid + 1;

    while (i <= mid && j <= right) {
        if (a[i] < a[j]) {
            b.push_back(a[i]);
            i++;
        } else {
            b.push_back(a[j]);
            j++;
        }
    }

    while (i <= mid) {
        b.push_back(a[i]);
        i++;
    }

    while (j <= right) {
        b.push_back(a[j]);
        j++;
    }

    for (int k = 0; k < b.size(); k++) {
        a[left + k] = b[k];
    }
}

void mergeSort(vector<int>& a, int left, int right) {
    if (left >= right) {
        return;
    }

    int mid = (left + right) / 2;

    mergeSort(a, left, mid);
    mergeSort(a, mid + 1, right);

    merge(a, left, mid, right);
}

void printArray(vector<int> a) {
    for (int i = 0; i < a.size(); i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main() {
    // Сначала нужно ввести количество чисел, которые нужно отсортировать, потом сами числа для сортировки 
    /*
    Например:
    6
    1 3 2 5 4 6
    */
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<int> b = a;

    bubbleSort(a);

    if (n > 0) {
        mergeSort(b, 0, n - 1);
    }

    cout << "Пузырьковая сортировка:" << endl;
    printArray(a);

    cout << "Сортировка слиянием:" << endl;
    printArray(b);

    return 0;
}


