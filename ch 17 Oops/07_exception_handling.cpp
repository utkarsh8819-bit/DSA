// #include<iostream>
// using namespace std;

// class Customer
// {
//     string name;
//     int balance, account_number;

//     public:
//     Customer(string name, int balance, int account_number)
//     {
//         this->name = name;
//         this->balance = balance;
//         this->account_number = account_number;
//     };

//     // deposit
//     void deposit(int amount)
//     {
//         if(amount>0)
//         {
//             balance+=amount;
//             cout<<amount<<"rs is credited successfully\n";
//         }
//         else
//         {
//             throw "amount should be graeter than 0\n";
//         }

//     }

//     // withdraw
//     void withdraw(int amount)
//     {
//         if(amount>0 && amount<=balance)
//         {
//             balance-=amount;
//             cout<<amount<<"rs is debited successfully";
//         }
//         else if(amount<0)
//         {
//             throw "amount should be graeter than 0\n";
//         }
//         else
//         {
//             throw "Your balance is low\n";
//         }
//     }
// };

// int main()
// {
//     Customer C1("Utkarsh", 500, 10);

//     try{
//         C1.deposit(100);
//         C1.withdraw(6000); 
//         C1.deposit(100);
//     }
//     catch(const char *e)
//     {
//         cout<<"Exception Occured: "<<e<<endl;
//     }
// }


// #include<iostream>
// using namespace std;

// int main()
// {
//     int a, b;
//     cin>>a>>b;
    
//     try{
//         if(b==0)
//         throw "Divide by 0 is not possible";
//         int c = a/b;
//         cout<<c<<endl;
//     }
//     catch(const char *e)
//     {
//         cout<<"Exception occured: "<<e<<endl;
//     }
// }


// #include<iostream>
// #include<exception> 
// using namespace std;

// class exception
// {
//     protected:
//     string msg;

//     public:
//     exception(string msg)
//     {
//         this->msg = msg;
//     }

//     string what()
//     {
//         return msg;
//     }
// };

// int main()
// {
//     try{
//     int *p = new int[1000000000000];
//     cout<<"Memory allocation is successfull\n";
//     delete []p;
//     }
//     catch(const exception &e)
//     {
//         cout<<"Exception occured due to line 9: "<<e.what()<<endl;
//     }
// }