// Coverting data from one type to another
//           conversion                  casting 
//         implicit conversion            explicit conversion
//         small->big                     big->small 




#include <iostream>
using namespace std;
// this is starting of code 
int main() {
    //data type - primitivie
    double price = 100.99;

    int newPrice = (int)price;
    cout << "newPrice: " << newPrice << endl;      
    return 0;
}