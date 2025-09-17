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
        return (rear + 1)%MAX == front;
    }

    void enqueue(int x) {
        if (isFull()) {
            cout << "Queue full\n";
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
};


class Stack {
private:
    Queue q1, q2;

public:
    void push(int x) {
 
        q2.enqueue(x);

        while (!q1.isEmpty()) {
            int val = q1.dequeue();
            q2.enqueue(val);
        }

   
        Queue temp = q1;
        q1 = q2;
        q2 = temp;
    }

    int pop() {
        if (q1.isEmpty()) {
            cout << "empty\n";
            return -1;
        }
        return q1.dequeue();
    }

    int top() {
        if (q1.isEmpty()) {
            cout << "empty\n";
            return -1;
        }
        return q1.peek();
    }

    bool isEmpty() {
        return q1.isEmpty();
    }
};

int main() {
    Stack s;
    int choice = 0;
    int val;

    while (choice != 4) {
        cout << "\nMenu:\n1. Push\n2. Pop\n3.top\n4. Exit\n";
        cout<<"Enter your choice: ";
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
            cout << "Invalid choice.\n";
        }
    }

    cout << "\n stack elements (from top to bottom): ";
    while (!s.isEmpty()) {
        cout << s.pop() << " ";
    }
    cout << "\n";

    return 0;
}

