#include <iostream>
#include<vector>
#include <map>
using namespace std;

int main() {

     map<string,int> n;

     n["tv"] = 100;
     n["laptop"] =100;
     n["headphones"]=50;
     n["tablet"] = 110;
     n["mobile"] =120;
     n["watch"]=50;
     n.erase("tv");

     n.insert({"camera",25});
     n.emplace("light",10);

     for(auto p:n){
     cout <<p.first <<" " <<p.second<<endl;

     }
      cout<<"count of laptop =" << n.count("laptop") <<endl;
      cout<<"count = "<<n["laptop"] << endl;


      if(n.find("camera") !=n.end()){
        cout << "camera found\n";
      }
      else{
        cout << "camera not found \n";
      }
   return 0;
}

