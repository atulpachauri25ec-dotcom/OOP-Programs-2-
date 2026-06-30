#include <iostream>
using namespace std;
class Vehicle{
public:
    virtual void start() = 0;
};
class Car:public Vehicle{
public:
    void start(){
        cout<<"Drive the Car"<<endl;
    }
};
int main(){
    Car c;
    c.start();
    
    return 0;
}