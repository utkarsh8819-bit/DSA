// #include<iostream>
// using namespace std;

// class Human
// {
//     string Religion, color;
//     public:
//     string name;
//     int age, weight;
// };

// class Student: protected Human
// {
//     private:
//     int roll_number, fees;
//     public:
//     Student(string name, int age, int weight, int roll_number, int fees)
//     {
//         this->name = name;
//         this->age = age;
//         this->weight = weight;
//         this->roll_number = roll_number;
//         this->fees = fees;
//     }

//     void display()
//     {
//         cout<<name<<" age is "<<age<<" ,wight is "<<weight<<" ,roll number is "<<roll_number<<" an  fees is "<<fees<<endl;
//     }
// };


// int main()
// {
//     Student A("Utkarsh", 20, 70, 50, 150000);
//     A.display();
// }



// Types of Inheritance


// // Single inheritance
// #include<iostream>
// using namespace std;

// class Human
// {
//     protected:
//     string name;
//     int age;

//     public:

//     Human(string name, int age)
//     {
//         this->name = name;
//         this->age = age; 
//     }

//     ~Human()
//     {
//         cout<<"Hello Human\n";
//     }

//     void work()
//     {
//         cout<<" I am working \n";
//     }
// };

// class Student: public Human
// {
//     int roll_number, fees;

//     public:
//     Student(string name, int age, int roll_number, int fees) : Human(name, age)
//     {
//         this->name = name;
//         this->age = age;
//         this->roll_number = roll_number;
//         this->fees = fees;
//     }

//     ~Student()
//     {
//         cout<<"Hello Student\n";
//     }

//     void display()
//     {
//         cout<<name<<" "<<age<<" "<<roll_number<<" "<<fees<<endl;
//     }
// };

// int main()
// {
//     Student A1("Utkarsh", 20, 50, 150000);
//     A1.work(); 
//     A1.display();
// }



// Multilevel inheritance

// #include<iostream>
// using namespace std;

// class Person
// {
//     protected:
//     string name;

//     public:
//     void introduce()
//     {
//         cout<<"Hello my name is: "<<name<<endl;
//     }
// };

// class Employee: public Person
// {
//     protected:
//     int salary;

//     public:
//     void monthly_salary()
//     {
//         cout<<"My monthly salaray is: "<<salary<<endl;
//     }
    
// };

// class Manager: public Employee
// {
//     public:
//     string department;

//     Manager(string name, int salary, string department)
//     {
//         this->name = name;
//         this->salary = salary;
//         this->department = department;
//     };

//     void work()
//     {
//         cout<<"I am leading the department"<<department<<endl;
//     }
// };

// int main()
// {
//     Manager A1("Utkarsh", 200000, "Finance");
//     A1.work();
// }



// Multiple inheritance

// #include<iostream>
// using namespace std;

// class Engineer
// {
//     void money()
//     {
//         cout<<"Hello Money\n";
//     }

//     public:
//     string specilization;

//     Engineer()
//     {
//         cout<<"Hello engineer\n";
//     }

//     void work()
//     {
//         cout<<" I have specialization in "<<specilization<<endl;
//     }
// };

// class Youtuber
// {
//     public:
//     int subscribers;

//     void contentcreator()
//     {
//         cout<<" I have a subscriber base of "<<subscribers<<endl;
//     }
// };

// class CodeTeacher: public Engineer, public Youtuber
// {
//     public:
//     string name;

//     CodeTeacher(string name, string specilization, int subscribers)
//     {
//         this->name = name;
//         this->specilization = specilization;
//         this->subscribers = subscribers;
//     }

//     void showcase()
//     {
//         cout<<"My name is "<<name<<endl;
//         work();
//         contentcreator();
//     }
// };

// int main()
// {
//     CodeTeacher A1("Utkarsh", "IT", 0);
//     A1.showcase();
// }



// Heirarchical inheritance

// #include<iostream>
// using namespace std;

// class Human
// {
//     protected:
//     string name;
//     int age;

//     public:

//     Human()
//     {

//     };

//     Human(string name, int age)
//     {
//         this->name = name;
//         this->age = age; 
//     }

//     ~Human()
//     {
//         cout<<"Hello Human\n";
//     }

//     void work()
//     {
//         cout<<" I am working \n";
//     }
// };

// class Student: public Human
// {
//     int roll_number, fees;

//     public:
//     Student(string name, int age, int roll_number, int fees) : Human(name, age)
//     {
//         this->name = name;
//         this->age = age;
//         this->roll_number = roll_number;
//         this->fees = fees;
//     }

//     ~Student()
//     {
//         cout<<"Hello Student\n";
//     }

//     void display()
//     {
//         cout<<name<<" "<<age<<" "<<roll_number<<" "<<fees<<endl;
//     }
// };

// class Teacher: public Human
// {
//     int salary;

//     public:
//     Teacher(int salary, string name, int age)
//     {
//         this->name = name;
//         this->salary = salary;
//         this->age = age;
//     }

//     void display()
//     {
//         cout<<name<<" "<<age<<" "<<salary<<endl;
//     }
// };

// int main()
// {
//     Student A1("Utkarsh", 20, 50, 150000);
//     A1.display();
//     Teacher A2(99, "Mohit", 23);
//     A2.display();
// }



// Hybrid inheritance

// #include<iostream>
// using namespace std;

// // student
// class Student
// {
//     public:
//     void print()
//     {
//         cout<<"I am astudent\n";
//     }
// };

// class Boy: public Student, public Male
// {
//     public:
//     void Boyprint()
//     {
//         cout<<"I am Boy\n";
//     }
// };

// class Girl: public Student, public Female
// {
//     public:
//     void Girlprint()
//     {
//         cout<<"I am Girl\n";
//     }
// };

// class Male
// {
//     public:
//     void Maleprint()
//     {
//         cout<<"I am Male\n";
//     }
// };

// class Female
// {
//     public:
//     void Femaleprint()
//     {
//         cout<<"I am Female\n";
//     }
// };


// int main()
// {
//     Girl G1;
//     G1.Girlprint(); 
//     Boy B1;
//     B1.Maleprint(); 
// }



// Multipath inheritance

#include<iostream>
using namespace std;

class Human
{
    public: 
    string name;

    void display()
    {
        cout<<"My name is "<<name<<endl;
    }
};

class Engineer: public virtual Human
{
    public:
    string specilization;

    void work()
    {
        cout<<" I have specialization in "<<specilization<<endl;
    }
};

class Youtuber: public virtual Human 
{
    public:
    int subscribers;

    void contentcreator()
    {
        cout<<" I have a subscriber base of "<<subscribers<<endl;
    }
};

class CodeTeacher: public Engineer, public Youtuber
{
    public:
    int salary;

    CodeTeacher()
    {

    };

    CodeTeacher(string name, string specilization, int subscribers, int salary)
    {
        this->name = name;
        this->specilization = specilization;
        this->subscribers = subscribers;
        this->salary = salary;
    }

};

int main()
{
    CodeTeacher A1("Utkarsh", "IT", 0, 0);
    A1.display();
   
}