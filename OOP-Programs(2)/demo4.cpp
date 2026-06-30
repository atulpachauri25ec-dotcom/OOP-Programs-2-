#include <iostream>
using namespace std;
class BankAccount{
    int balance;
public:
    void setBalance(int b){
        balance = b;
    }
    void getBalance(){
        cout<<"balance:"<<balance<<endl;
    }
};

int main(){
    BankAccount b;
    b.setBalance(3000);
    b.getBalance();

    return 0;
}