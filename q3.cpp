#include <iostream>
using namespace std;

class Queue {
    int *arr;
    int start;
    int end;
    int size;
public:
    Queue(int capacity) {
        size = capacity;
        arr = new int[size];
        start = 0;
        end = -1;
    }
    ~Queue() {
        delete[] arr;
    }
    bool isFull() {
        return end == size - 1;
    }
    bool isEmpty() {
        return end < start;
    }
    void enqueue(int val) {
        if (isFull()) {
            cout<<"full\n";
            return;
        }
        end++;
        arr[end] = val;
    }
    int dequeue() {
        if (isEmpty()) {
            cout<<"empty\n";
            return -1;
        }
        return arr[start++];
    }
    void display() {
        if (isEmpty()) {
            cout<<"empty\n";
            return;
        }
        for (int i = start; i <= end; i++) {
            cout<<arr[i]<<" ";
        }
        cout<<'\n';
    }
    int getSize() {
        return end - start + 1;
    }
};

int main() {
    int n;
    cout<<"Enter number of elements(even): ";
    cin>>n;

    Queue q(n);
    cout<<"Enter elements:\n";
    for (int i=0; i<n; i++) {
        int val;
        cin>>val;
        q.enqueue(val);
    }

    int half = n/2;
    Queue first(half);
    for (int i=0; i<half; i++) {
        first.enqueue(q.dequeue());
    }

    Queue result(n);
    for (int i=0; i<half; i++) {
        result.enqueue(first.dequeue());
        result.enqueue(q.dequeue());
    }

    cout<<"Interleaved queue: ";
    result.display();
    return 0;
}
