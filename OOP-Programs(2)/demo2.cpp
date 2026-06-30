#include <iostream>
using namespace std;
class Calculator{
public:
    int add(int a, int b){
        return a+b;
    }
    float add(float a, float b){
        return a+b;
    }
};
int main(){
    Calculator c;
    cout<<"Sum of integer numbers:"<<c.add(2,3)<<endl;
    cout<<"Sum of float numbers:"<<c.add(2.3f,3.2f)<<endl;

    return 0;
}