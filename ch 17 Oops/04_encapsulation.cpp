#include<iostream>
using namespace std;

class Customer
{
    string name;
    int account_number, balance, age;
    static int total_customer;
    static int total_balance;

    public:

    Customer(string name, int account_number, int balance)
    {
        this->name = name;
        this->account_number = account_number;
        this->balance = balance;
        this->age = age;
        total_customer++;
        total_balance+=balance;
    }

    void deposit(int amount)
    {
        if(amount>0)
        {
            balance+=amount;
            total_balance+=amount;
        }
    }

    void withdraw(int amount)
    {
        if(amount<=balance&&amount>0)
        {
            balance-=amount;
            total_balance-=amount;
        }
    }

    void display()
    {
        cout<<name<<" "<<account_number<<" "<<balance<<" "<<total_customer<<endl;
    }

};

int main()
{
    Customer A1("Rohit", 1, 1000);
    Customer A2("Mohit", 2, 1800);
    Customer A3("Mohan", 3, 2000);
    A1.deposit(-24);
    A1.display();
}