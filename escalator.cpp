#include <iostream>
using namespace std;


class StackBase {
public:
    virtual void push(int value) = 0;
    virtual void pop() = 0;
    virtual int top() = 0;
    virtual bool isEmpty() = 0;
    virtual bool isFull() = 0;
    virtual ~StackBase() {}
};


class Stack : public StackBase {
private:
    int *arr;
    int topIndex;
    int capacity;

public:

    Stack(int size) {
        capacity = size;
        arr = new int[capacity];
        topIndex = -1;
    }

   
    ~Stack() {
        delete[] arr;
    }

  
    void push(int value) override {
        if (isFull()) {
            cout << "Stack is full. Cannot push " << value << endl;
        } else {
            arr[++topIndex] = value;
            cout << value << " pushed into stack\n";
        }
    }

 
    void pop() override {
        if (isEmpty()) {
            cout << "Stack is empty. Cannot pop\n";
        } else {
            cout << arr[topIndex--] << " popped from stack\n";
        }
    }

    
    int top() override {
        if (isEmpty()) {
            cout << "Stack is empty\n";
            return -1;
        }
        return arr[topIndex];
    }


    bool isEmpty() override {
        return (topIndex == -1);
    }

    bool isFull() override {
        return (topIndex == capacity - 1);
    }
};


int main() {
    int size, choice, value;

    cout << "Enter stack size: ";
    cin >> size;

    StackBase* stack = new Stack(size); // Polymorphism

    do {
        cout << "\n--- Stack Menu ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Top\n";
        cout << "4. Check Empty\n";
        cout << "5. Check Full\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                stack->push(value);
                break;

            case 2:
                stack->pop();
                break;

            case 3:
                value = stack->top();
                if (value != -1)
                    cout << "Top element: " << value << endl;
                break;

            case 4:
                cout << (stack->isEmpty() ? "Stack is empty\n" : "Stack is not empty\n");
                break;

            case 5:
                cout << (stack->isFull() ? "Stack is full\n" : "Stack is not full\n");
                break;

            case 6:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    delete stack;
    return 0;
}