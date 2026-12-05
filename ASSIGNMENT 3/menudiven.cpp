#include <iostream>
using namespace std;

#define SIZE 5

class Stack {
    int arr[SIZE];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(int value) {
        if (top == SIZE - 1) {
            cout << "Stack Overflow!\n";
        } else {
            arr[++top] = value;
            cout << value << " pushed successfully\n";
        }
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Underflow!\n";
        } else {
            cout << "Deleted element: " << arr[top--] << endl;
        }
    }

    bool isEmpty() {
        return top == -1;
    }

    bool isFull() {
        return top == SIZE - 1;
    }

    void peek() {
        if (isEmpty())
            cout << "Stack is empty\n";
        else
            cout << "Top element: " << arr[top] << endl;
    }

    void display() {
        if (isEmpty()) {
            cout << "Stack is empty\n";
            return;
        }

        cout << "Stack elements: ";
        for (int i = top; i >= 0; i--)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    Stack s;
    int choice, value;

    do {
        cout << "\n1.Push\n2.Pop\n3.isEmpty\n";
        cout << "4.isFull\n5.Display\n6.Peek\n7.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                s.push(value);
                break;

            case 2:
                s.pop();
                break;

            case 3:
                cout << (s.isEmpty() ? "Stack is Empty\n" :
                                      "Stack is Not Empty\n");
                break;

            case 4:
                cout << (s.isFull() ? "Stack is Full\n" :
                                     "Stack is Not Full\n");
                break;

            case 5:
                s.display();
                break;

            case 6:
                s.peek();
                break;

            case 7:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice\n";
        }
    } while (choice != 7);

    return 0;
}