#include <iostream>
using namespace std;
int main() {
    int n = 11;
    bool isPrime =true;

    for(int i=2;i<=n;i++){
        if(n%i == 0){
            isPrime = false;
            break;
        }
    }
    if(isPrime == true){
        cout << "prime no \n";
    } else {
    cout << n << " is non prime \n";
    }
   return 0;
}






