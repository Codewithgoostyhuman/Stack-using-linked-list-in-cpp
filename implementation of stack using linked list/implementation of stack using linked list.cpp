#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node(int d) {
        data = d;
        next = nullptr;
    }
};
class Stack {
private:
    Node * top;
public:
    Stack() {
        top = nullptr;
    }
    void push(int v) {
        Node* newNode = new Node(v);
        newNode->next = top;
        top = newNode;
    }
    int pop() {
        if (top == nullptr) {
            cout << "Stack underflow\n";
            return 0;
        }
            int d =top->data;
            top = top->next;
            return d;
    }
    int peek() {
        if (top == nullptr) {
            cout << "Stack underflow\n";
            return 0;
        }
        cout << "Peek-A-Boo: " << top->data << endl;;
    }
    void isEmpty() {
        if (top == nullptr) {
            cout << "Stack is empty\n";
            return;
        }
        cout << "Stack is not empty\n";
    }
    void display() {
        cout << "Stack top -> bottom: ";
        Node* temp = top;
        while (temp != nullptr) {
            cout << " " << temp->data;
            temp = temp->next;
        }
        cout << endl;
    }
};

int main()
{
    Stack s;
    s.isEmpty();
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.display();
    s.peek();
    s.pop();
    s.peek();
    s.isEmpty();
    s.display();
}
