// #include<iostream>
// using namespace std;

// class Student
// {
//     public:
//     string name;
//     int age,roll_number;
//     string grade;

//     // Function Getter and Setter
//     public:
//     void setname(string s)
//     {
//         name=s;
//     }
//     void setage(int a)
//     {
//         age=a;
//     }
//     void setroll_number(int r)
//     {
//         roll_number=r;
//     }
//     void setgrade(string s)
//     {
//         grade=s;
//     }

//     void getname()
//     {
//         cout<<name<<endl;
//     }

// };

// int main()
// {
//     Student S1;
//     S1.name = "Utkarsh";
//     S1.age = 20;
//     S1.roll_number = 50;
//     S1.grade = "A+";

//     cout<<S1.age<<endl;
//     S1.getname();

// }


// Padding 

// #include<iostream>
// using namespace std;

// class a
// {
//     char c;
//     int b;
//     char d;
//     double e;
// };

// int main()
// { 
//     a obj;
//     cout<<sizeof(obj)<<" ";
// }


// Dynamic memory allocation

#include<iostream>
using namespace std;

class Student
{
    public:
    string name;
    int age, roll_number;
    string grade;

};

int main()
{
    Student *S = new Student;
    (*S).name = "Utkarsh";
    (*S).age = 20;
    (*S).roll_number = 50;
    (*S).grade = "A+";

    cout<<S->name<<" ";
    cout<<S->age<<" ";
    cout<<S->roll_number<<" ";
    cout<<S->grade<<" ";

}