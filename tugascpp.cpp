#include <iostream>
using namespace std;


struct Node {
    int data;
    Node* next;
};


Node* top = NULL;

void push(int data) {
    Node* newNode = new Node();
    newNode->data = data;
    newNode->next = top;
    top = newNode;
}

void pop() {
    if (top == NULL) {
        cout << "Stack kosong\n";
        return;
    }
    Node* temp = top;
    top = top->next;
    delete temp;
}

void displayStack() {
    Node* temp = top;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}


Node* front = NULL;
Node* rear = NULL;

void enqueue(int data) {
    Node* newNode = new Node();
    newNode->data = data;
    newNode->next = NULL;

    if (rear == NULL) {
        front = rear = newNode;
        return;
    }

    rear->next = newNode;
    rear = newNode;
}

void dequeue() {
    if (front == NULL) {
        cout << "Queue kosong\n";
        return;
    }

    Node* temp = front;
    front = front->next;

    if (front == NULL)
        rear = NULL;

    delete temp;
}

void displayQueue() {
    Node* temp = front;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}


int fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}


int main() {

    
    cout << "=== STACK ===\n";
    push(10);
    push(20);
    push(30);
    displayStack();

    pop();
    cout << "Setelah pop:\n";
    displayStack();

    
    cout << "\n=== QUEUE ===\n";
    enqueue(1);
    enqueue(2);
    enqueue(3);
    displayQueue();

    dequeue();
    cout << "Setelah dequeue:\n";
    displayQueue();

    
    cout << "\n=== FIBONACCI ===\n";
    int n = 6;
    for (int i = 0; i < n; i++) {
        cout << fibonacci(i) << " ";
    }
    cout << endl;

    return 0;
}