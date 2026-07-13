// #include<iostream>
// using namespace std;

// class Customer
// {
//     string name;
//     int account_number;
//     int balance;

//     public:
//     // Defaut constructor
//     Customer()
//     {
//         name = "Utkarsh";
//         account_number = 5;
//         balance = 100;
//     }

//     // Parameterized constructor
//     Customer(string name, int account_number, int balance)
//     {
//         this->name = name;
//         this->account_number = account_number;
//         this->balance = balance;
//     }

//     // Constructor overloading
//     Customer(string a,int b)
//     {
//         name = a;
//         account_number = b;
//         balance = 50;
//     }

//     // Inline constructor
//     // inline Customer(string a, int b, int c): name(a), account_number(b), balance(c)
//     // {}

//     void display()
//     {
//         cout<<name<<" "<<account_number<<" "<<balance<<endl;  
//     }

//     // Copy constructor
//     Customer(Customer &B)
//     {
//         name = B.name;
//         account_number = B.account_number;
//         balance = B.balance;
//     }
// };

// int main()
// {
//     Customer A1,A2;
//     Customer A2("Utkarsh", 23, 1000);
//     Customer A3("Utkarsh", 25);
//     A1.display();
//     Customer A4(A3);
//     A4.display();
//     Customer A5;
//     A5 = A3;
//     A5.display();
// }


// Destructor

#include<iostream>
using namespace std;

class Customer
{
    string name;
    int *data;

    public:

    Customer()
    {

    }

    Customer(string name)
    {
        this->name = name;
        cout<<"Constructor is "<<name<<endl;
    }

    // Destructor
    ~Customer()
    {
        cout<<"Destructor is "<<name<<endl;
    }
};

int main()
{
    Customer A1("1"), A2("2"), A3("3");
    Customer *A4 = new Customer;
}