#include <iostream>
#include <stack>

using namespace std;

int main() {
    stack<int> s;

    s.push(1);
    s.push(2);
    s.push(3);

    stack<int> s2;

    cout << "Size of s: " << s.size() << endl;
    cout << "Size of s2: " << s2.size() << endl;

    s2.swap(s); // Now s2 has elements of s, and s is empty

    cout << "After swap:" << endl;
    cout << "Size of s: " << s.size() << endl;
    cout << "Size of s2: " << s2.size() << endl;

    while (!s2.empty()) { // Print from s2 instead of s
        cout << s2.top() << " ";
        s2.pop();
    }
    cout << endl;

    return 0;
}
