#include <iostream>
using namespace std;

#define MAX 100

class Queue {
private:
    int arr[MAX];
    int front, rear;

public:
    Queue() {
        front = -1;
        rear = -1;
    }

    bool isEmpty() {
        return front == -1;
    }

    bool isFull() {
        return (rear + 1) % MAX == front;
    }

    void enqueue(int x) {
        if (isFull()) {
            cout << "Queue overflow\n";
            return;
        }
        if (isEmpty()) {
            front = 0;
            rear = 0;
        } else {
            rear = (rear + 1) % MAX;
        }
        arr[rear] = x;
    }

    int dequeue() {
        if (isEmpty()) {
            cout << "empty\n";
            return -1;
        }
        int val = arr[front];
        if (front == rear) {
            front = -1;
            rear = -1;
        } else {
            front = (front + 1) % MAX;
        }
        return val;
    }

    int peek() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return -1;
        }
        return arr[front];
    }

    int size() {
        if (isEmpty()) return 0;
        if (rear >= front)
            return rear - front + 1;
        else
            return MAX - front + rear + 1;
    }
};

class Stack {
private:
    Queue q;

public:
    void push(int x) {
        q.enqueue(x);

        int sz = q.size();

        for (int i = 0; i < sz - 1; i++) {
            int val = q.dequeue();
            q.enqueue(val);
        }
    }

    int pop() {
        if (q.isEmpty()) {
            cout << " underflow\n";
            return -1;
        }
        return q.dequeue();
    }

    int top() {
        return q.peek();
    }

    bool isEmpty() {
        return q.isEmpty();
    }
};

int main() {
    Stack s;
    int choice = 0;
    int val;

    while (choice != 4) {
        cout << "\nMenu:\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Top\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value to push: ";
            cin >> val;
            s.push(val);
        }
        else if (choice == 2) {
            val = s.pop();
            if (val != -1)
                cout << "Popped: " << val << "\n";
        }
        else if (choice == 3) {
            val = s.top();
            if (val != -1)
                cout << "Top element: " << val << "\n";
        }
   
        else {
            cout << "Invalid choicen.\n";
        }
    }

    cout << "\nelements: ";
    while (!s.isEmpty()) {
        cout << s.pop() << " ";
    }
    cout << "\n";

    return 0;
}
