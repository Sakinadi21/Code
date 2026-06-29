#include <iostream>
using namespace std;
// this is starting of code
int main() {

   int marks;
   cout << "enter marks : ";
   cin >> marks;

   if(marks >= 80) {
    cout<< "A+\n" ;
    cout<< "CGPA 4.00\n" ;
    cout<< "Excellent\n" ;
   }
   else if(marks >= 75  && marks < 80) {
    cout<< "A\n" ;
    cout<< "CGPA 3.75\n" ;
    cout<< "Better \n" ;
   }
   else if(marks >= 70  && marks < 75) {
    cout<< "A-\n" ;
    cout<< "CGPA 3.50\n" ;
    cout<< "Good \n" ;
   }
   else if(marks >= 65 && marks < 70) {
    cout<< "B+\n" ;
    cout<< "CGPA 3.25\n" ;
    cout<< "Above average \n" ;
   }
   else if(marks >= 60  && marks < 65) {
    cout<< "B\n" ;
    cout<< "CGPA 3.00\n" ;
    cout<< "Average \n" ;
   }
   else if(marks >= 55  && marks < 60) {
    cout<< "B-\n" ;
    cout<< "CGPA 2.75\n" ;
    cout<< "Below Average \n" ;
   }
   else if(marks >= 50  && marks < 55) {
    cout<< "C+\n" ;
    cout<< "CGPA 2.50\n" ;
    cout<< "Satisfactory \n" ;
   }
   else if(marks >= 45  && marks < 50) {
    cout<< "C\n" ;
    cout<< "CGPA 2.25\n" ;
    cout<< "Not Satisfactory \n" ;
   }
   else if(marks >= 40  && marks < 45) {
    cout<< "D\n" ;
    cout<< "CGPA 2.00\n" ;
    cout<< " Pass \n" ;
   }
   else {
    cout << "F\n";
    cout<< "CGPA 0.00\n" ;
    cout<< " fail \n" ;
   }

   return 0;
}




