#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "enter n "<<endl;
    cin >> n;
    int sum = 0;

   for(int i=1;i<=n;i++){
    sum += i;
    if(i == 5) {
        break;//keyword
    }
   }
cout << "Sum = "<<sum <<endl;
   return 0;
}





