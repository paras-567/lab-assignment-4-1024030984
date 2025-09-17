#include <iostream>
using namespace std;

class CircularQueue {
    int *arr;
    int start, end, size, count;
public:
    CircularQueue(int capacity) {
        size = capacity;
        arr = new int[size];
        start = 0;
        end = -1;
        count = 0;
    }
    ~CircularQueue() {
        delete[] arr;
    }
    bool isEmpty() {
        return count == 0;
    }
    bool isFull() {
        return count == size;
    }
    void enqueue() {
        if (isFull()) {
            cout<<"full\n";
            return;
        }
        cout<<"Enter value to enqueue: ";
        int val;
        cin>>val;
        end = (end + 1) % size;
        arr[end] = val;
        count++;
    }
    void dequeue() {
        if (isEmpty()) {
            cout<<"empty\n";
            return;
        }
        start = (start + 1) % size;
        count--;
    }
    void peek() {
        if (isEmpty()) {
            cout<<"empty\n";
            return;
        }
        cout<<"front element: "<<arr[start]<<'\n';
    }
    void display() {
        if (isEmpty()) {
            cout<<"empty\n";
            return;
        }
        cout<<"Queue elements: ";
        for (int i = 0; i < count; i++) {
            int idx = (start + i) % size;
            cout<<arr[idx]<<" ";
        }
        cout<<'\n';
    }
};

int menu() {
    cout<<"1.Enqueue\n2.Dequeue\n3.Is Empty\n4.Is Full\n5.Peek\n6.Display\n7.Exit\n";
    int opt;
    cin>>opt;
    return opt;
}

int main() {
    cout<<"Enter queue capacity: ";
    int capacity;
    cin>>capacity;
    CircularQueue q(capacity);
    int choice = 0;
    while (choice != 7) {
        choice = menu();
        if (choice == 1) {
            q.enqueue();
        }
        else if (choice == 2) {
            q.dequeue();
        }
        else if (choice == 3) {
            if (q.isEmpty()) cout<<"empty\n";
            else cout<<"not empty\n";
        }
        else if (choice == 4) {
            if (q.isFull()) cout<<"full\n";
            else cout<<"not full\n";
        }
        else if (choice == 5) { q.peek();}
        else if (choice == 6) {q.display();}
        else {
            cout<<"Invalid option\n";
        }
    }
    return 0;
}
