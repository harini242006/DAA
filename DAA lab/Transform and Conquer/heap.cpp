#include <iostream>

using namespace std;

class Node {
public:
    int id;
    Node(int val = 0) : id(val) {}
};

class Heap {
private:
    Node* arr;
    int capacity;
    int size;

    void siftDown(int i) {
        int k = i;
        Node v = arr[k];
        bool isHeap = false;
        while (!isHeap && 2 * k <= size) {
            int j = 2 * k;
            if (j < size && arr[j].id > arr[j + 1].id) {
                j = j + 1; r
            }
            if (v.id <= arr[j].id) {
                isHeap = true;
            } else {
                arr[k] = arr[j];
                k = j;
            }
        }
        arr[k] = v;
    }

public:
    Heap(int cap = 20) {
        capacity = cap;
        size = 0;
        arr = new Node[capacity + 1];
    }

    ~Heap() {
        delete[] arr;
    }

    bool isEmpty() {
        return size == 0;
    }

    int deleteMin() {
        if (size == 0) return -1;
        int minVal = arr[1].id;
        arr[1] = arr[size];
        size--;
        if (size > 0) {
            siftDown(1);
        }
        return minVal;
    }

    void buildHeap(int input[], int n) {
        size = n;
        for (int i = 1; i <= n; i++) {
            arr[i] = Node(input[i - 1]);
        }
        for (int i = size / 2; i >= 1; i--) {
            siftDown(i);
        }
    }

    void display() {
        for (int i = 1; i <= size; i++)
            cout << arr[i].id << " ";
        cout << endl;
    }
};

int main() {
    int n;
    cout << "=====================================" << endl;
    cout << "      Heap Sort Implementation       " << endl;
    cout << "=====================================" << endl;

    cout << "How many numbers to enter? ";
    if (!(cin >> n) || n <= 0) {
        cout << "Invalid input. Exiting." << endl;
        return 1;
    }

    int* values = new int[n];
    cout << "Enter " << n << " numbers:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "  Input " << i + 1 << ": ";
        cin >> values[i];
    }

    Heap h(n);
    h.buildHeap(values, n);

    cout << "\n[1] Initial Min-Heap Structure:" << endl;
    cout << "    ";
    h.display();

    cout << "\n[2] Sorted Elements (Delete-Min):" << endl;
    cout << "    ";
    while (!h.isEmpty()) {
        cout << h.deleteMin() << " ";
    }
    cout << "\n\nProcess complete!" << endl;
    cout << "=====================================" << endl;

    delete[] values;
    return 0;
}