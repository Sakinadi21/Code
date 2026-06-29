#include <iostream>
#include <stack>

using namespace std;

// Custom class to store data in a stack
class Student {
public:
    string name;
    int id;

    Student(string n, int i) : name(n), id(i) {}

    void display() const {
        cout << "Student ID: " << id << ", Name: " << name << endl;
    }
};

// Function to print stack elements
template <typename T>
void printStack(stack<T> s) {
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}

// Stack implementation using an array (manual implementation)
class StackArray {
private:
    int topIdx;
    int arr[100]; // Fixed size

public:
    StackArray() : topIdx(-1) {}

    void push(int val) {
        if (topIdx >= 99) {
            cout << "Stack Overflow!" << endl;
            return;
        }
        arr[++topIdx] = val;
    }

    void pop() {
        if (topIdx < 0) {
            cout << "Stack Underflow!" << endl;
            return;
        }
        topIdx--;
    }

    int top() {
        if (topIdx < 0) {
            cout << "Stack is empty!" << endl;
            return -1;
        }
        return arr[topIdx];
    }

    bool empty() {
        return topIdx < 0;
    }

    int size() {
        return topIdx + 1;
    }
};

int main() {
    // 1️⃣ Basic Stack Operations
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top element: " << s.top() << endl;  // 30
    s.pop();
    cout << "After pop, top element: " << s.top() << endl; // 20
    cout << "Size: " << s.size() << endl;  // 2
    cout << "Is stack empty? " << (s.empty() ? "Yes" : "No") << endl; // No

    // 2️⃣ Swapping two stacks
    stack<int> s2;
    s2.push(100);
    s2.push(200);

    cout << "\nBefore swap, stack s: ";
    printStack(s);
    cout << "Before swap, stack s2: ";
    printStack(s2);

    s.swap(s2);

    cout << "After swap, stack s: ";
    printStack(s);
    cout << "After swap, stack s2: ";
    printStack(s2);

    // 3️⃣ Stack of Custom Objects
    stack<Student> studentStack;
    studentStack.push(Student("Mashrafi", 101));
    studentStack.push(Student("Sakiba", 102));

    cout << "\nStack of Students:" << endl;
    while (!studentStack.empty()) {
        studentStack.top().display();
        studentStack.pop();
    }

    // 4️⃣ Implementing Stack using Array
    StackArray customStack;
    customStack.push(5);
    customStack.push(15);
    customStack.push(25);

    cout << "\nCustom Stack Top: " << customStack.top() << endl; // 25
    customStack.pop();
    cout << "After pop, Top: " << customStack.top() << endl; // 15

    return 0;
}

