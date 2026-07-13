// #include<iostream>
// using namespace std;

// class Area
// {
//     public:

//     // circle
//     int calculateArea(int r)  
//     {
//         return 3.14*r*r;
//     }

//     // rectangle
//     int calculateArea(int l, int b)
//     {
//         return l*b;
//     }
// };

// int main()
// {
//     Area A1, A2;
//     cout<<A1.calculateArea(4)<<endl;
//     cout<<A2.calculateArea(3,4)<<endl;

// }


// #include<iostream>
// using namespace std;

// class Complex
// {
//     int real, img;

//     public:

//     Complex()
//     {

//     }

//     Complex(int real, int img)
//     {
//         this->real = real;
//         this->img = img;
//     }

//     void display()
//     {
//         cout<<real<<" +i"<<img<<endl;
//     }

//     Complex operator +(Complex &C)
//     {
//         Complex ans;
//         ans.real = real+C.real;
//         ans.img = img+C.img;
//     }

// };

// int main()
// {
//     Complex C1(3,4);
//     Complex C2(4,6);

//     Complex C3 = C1+C2;
//     C3.display();
// }



// Virtual function

#include<iostream>
#include<vector>
using namespace std;

class Animal
{
    public:

    virtual void speak()
    {
        cout<<"huhu\n";
    }
};

class Dog: public Animal
{
    public:

    void speak()
    {
        cout<<"Bark\n";
    }

};

class Cat: public Animal
{
    public:

    void speak()
    {
        cout<<"Meow\n";
    }
};

int main()
{
    // Animal *p;
    // p = new Dog();
    // p->speak();

    Animal *p;
    vector<Animal*>animals;
    animals.push_back(new Dog());
    animals.push_back(new Cat());
    animals.push_back(new Animal());
    animals.push_back(new Dog());
    animals.push_back(new Cat());

    for(int i=0; i,animals.size(); i++)
    {
        p = animals[i];
        p->speak();
    }
}


// Pure Virtual function
// class Animal
// {
//     public:

//     // Abstract class
//     virtual void speak()=0; 
// } 