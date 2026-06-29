
#include <iostream>
#include <set>
using namespace std;

int main() {
    set<int> s;

    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);
    s.insert(6);

    cout << s.size() << endl;
    cout<<"lower bound = " << *(s.lower_bound(4)) <<endl;  //should not be less than key
     cout<<"upper bound = " << *(s.upper_bound(4)) <<endl;  // greater than key

    for (auto val : s) {
        cout << val << " " ;
    }
           cout << endl;
    return 0;
}
