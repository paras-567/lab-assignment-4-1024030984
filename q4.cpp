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
        if (isFull()) return;
        end++;
        arr[end] = val;
    }
    int dequeue() {
        if (isEmpty()) return -1;
        return arr[start++];
    }
    int front() {
        if (isEmpty()) return -1;
        return arr[start];
    }
};

int main() {
    string s;
    cout<<"Enter string: ";
    cin>>s;

    Queue q(s.length());
    int freq[26] = {0};

    cout<<"Output: ";
    for (int i = 0; i < s.length(); i++) {
        char ch = s[i];
        freq[ch - 'a']++;
        q.enqueue(ch);

        while (!q.isEmpty() && freq[q.front() - 'a'] > 1) {
            q.dequeue();
        }

        if (q.isEmpty()) cout<<"-1 ";
        else {
            cout<<(char)q.front()<<" ";
        }
    }
    cout<<'\n';
    return 0;
}
