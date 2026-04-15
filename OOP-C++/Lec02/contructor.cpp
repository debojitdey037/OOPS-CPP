#include <iostream>
using namespace std;
class car {
   public :

   string brand;
   int speed;

    car(string b , int s){
         brand = b;
         speed = s;
    }
};

int main(){
    car obj1("Porche",150);
    cout<<"Brand: "<<obj1.brand<<endl;
    cout<<"Speed: "<<obj1.speed<<endl;

    return 0;
}
