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
        return (end < start);
    }
    void enqueue() {
        if (isFull()) {
            cout<<"full\n";
            return;
        }
        cout << "Enter value to push: ";
        int val;
        cin >> val;
        end++;
        arr[end] = val;
    }
    void dequeue() {
        if (isEmpty()) {
            cout <<"empty\n";
            return;
        }
       
        start++;
    }
    void peek() {
        if (isEmpty()) {
            cout<<"Queue is empty\n";
            return;
        }
        cout<<"front element: "<<arr[start]<< '\n';
    }
    void display() {
        if (isEmpty()) {
            cout<<"empty\n";
            return;
        }
        cout << " elements: ";
        for (int i = start; i <= end; i++) {
            cout<<arr[i]<<" ";
        }
        cout << '\n';
    }
};

int menu() {
    cout << "1.Enqueue\n2.Dequeue\n3.Is Empty\n4.Is Full\n5.Peek\n6.Display\n7.Exit\n";
    int choice;
    cin>>choice;
    return choice;
}

int main() {
    cout << "Enter queue capacity: ";
    int capacity; cin >> capacity;
    Queue q(capacity);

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
        else if (choice == 5) {
            q.peek();
        }
        else if (choice == 6) {
            q.display();
        }
       
        else {
            cout << "Invalid option\n";
        }
    }
    return 0;
}
