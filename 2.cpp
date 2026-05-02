#include <iostream>
#include <vector>
#include <string>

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
        if (a[i] <= a[j]) {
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

bool sameVector(vector<int> a, vector<int> b) {
    if (a.size() != b.size()) {
        return false;
    }

    for (int i = 0; i < a.size(); i++) {
        if (a[i] != b[i]) {
            return false;
        }
    }

    return true;
}

void testBubbleSort(vector<int> a, vector<int> answer, string name) {
    bubbleSort(a);

    if (sameVector(a, answer)) {
        cout << "Пузырьковая сортировка прошла тест: " << name << endl;
    } else {
        cout << "Пузырьковая сортировка не прошла тест: " << name << endl;
    }
}

void testMergeSort(vector<int> a, vector<int> answer, string name) {
    if (a.size() > 0) {
        mergeSort(a, 0, a.size() - 1);
    }

    if (sameVector(a, answer)) {
        cout << "Сортировка слиянием прошла тест: " << name << endl;
    } else {
        cout << "Сортировка слиянием не прошла тест: " << name << endl;
    }
}

void runTests() {
    testBubbleSort({5, 2, 9, 1, 3}, {1, 2, 3, 5, 9}, "обычный массив");
    testMergeSort({5, 2, 9, 1, 3}, {1, 2, 3, 5, 9}, "обычный массив");

    testBubbleSort({1, 2, 3, 4, 5}, {1, 2, 3, 4, 5}, "уже отсортированный массив");
    testMergeSort({1, 2, 3, 4, 5}, {1, 2, 3, 4, 5}, "уже отсортированный массив");

    testBubbleSort({5, 4, 3, 2, 1}, {1, 2, 3, 4, 5}, "массив в обратном порядке");
    testMergeSort({5, 4, 3, 2, 1}, {1, 2, 3, 4, 5}, "массив в обратном порядке");

    testBubbleSort({4, 1, 4, 2, 1}, {1, 1, 2, 4, 4}, "массив с повторяющимися элементами");
    testMergeSort({4, 1, 4, 2, 1}, {1, 1, 2, 4, 4}, "массив с повторяющимися элементами");

    testBubbleSort({-3, 5, 0, -1, 2}, {-3, -1, 0, 2, 5}, "массив с отрицательными числами");
    testMergeSort({-3, 5, 0, -1, 2}, {-3, -1, 0, 2, 5}, "массив с отрицательными числами");

    testBubbleSort({}, {}, "пустой массив");
    testMergeSort({}, {}, "пустой массив");

    testBubbleSort({7}, {7}, "массив из одного элемента");
    testMergeSort({7}, {7}, "массив из одного элемента");
}

int main() {
    runTests();

    return 0;
}
