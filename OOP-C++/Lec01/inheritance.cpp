#include <iostream>
using namespace std;

class Parent {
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

class Child : public Parent {
    void sayHello(){
        cout<<"Hello Uncle!!\n";
    }
    int sum(int a,int b,int c){
        return (a*b-c);
    }
};
int main(){
    Parent s1;
    cout<<s1.sum(3,4);
    cout<<s1.sum(3,4,5);

    Child s1;
    c1.sayHello();
    cout<<c1.sum(1,2,3)<<endl;
    c1.saySomething

}
