//polymorphism
#include <iostream>
using namespace std;

class Sum {
  public :
      int sum(int a,int b){
        return a+b;
      }

      double sum(double a,double b){
        return a+b;
      }

      int sum(int a,int b,int c){
        return a+b+c;
      }

};

int main(){
  Sum s1;
  cout<<s1.sum(3,4)<<endl;
  cout<<s1.sum(4,5,8)<<endl;

  return 0;
}