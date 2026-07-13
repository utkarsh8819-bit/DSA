// print stars

// #include<iostream>
// using namespace std;

// int main() 
// {
// int i,j,n;
// cin>>n;

// for(i=1; i<=n; i++)
// {
//     for(j=1; j<=n; j++)
//     {
//         cout<<"*"<<" ";                                        
//     }
//     cout<<endl;
// }
// }



// print    1 1 1 1 1
//          2 2 2 2 2 
//          3 3 3 3 3 
//          4 4 4 4 4
//          5 5 5 5 5



// #include<iostream>
// using namespace std;

// int main() 
// {

// int i,j;
// int a=1;


// for(i=1; i<=5; i++)
// {
//     for(j=1; j<=5; j++)
//     {
//         cout<<a<<" ";
//     }
//     a=a+1;
//     cout<<endl;
// }
// }


// print 1 2 3 4 5
     //  1 2 3 4 5
     //  1 2 3 4 5
     //  1 2 3 4 5
     //  1 2 3 4 5

// #include<iostream>
// using namespace std;

// int main() 
// {
//     int i,j;

//     for(i=1; i<=5; i++)
//     {
//         for(j=1; j<=5; j++)
//         {
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }
// }


// print a a a a a 
//       b b b b b
//       c c c c c 
//       d d d d d
//       e e e e e 


// #include<iostream>
// using namespace std;

// int main()
// {
//     int i,j;
    

//     for(i=1; i<=5; i++)
//     {   
//         char name = 'a' + i-1;

//         for(j=1; j<=5; j++)
//         {
//             cout<<name<<" ";
//         }
//         cout<<endl;
//     }
// } 


// print *
//       * *
//       * * *
//       * * * *
//       * * * * *
      

// #include<iostream>
// using namespace std;

// int main() 
// {
//     int row, col;

//     for(row=1; row<=5; row++)
//     {
//         for(col=1; col<=row; col++)
//         cout<<"*"<<" ";
//         cout<<endl;
//     }
// }
 

// print 1
//       2 1
//       3 2 1
//       4 3 2 1
//       5 4 3 2 1

// #include<iostream>
// using namespace std;

// int main()
// {
//     int row,col;

//     for(row=1; row<=5; row++)
//     {
//         for(col=row; col>=1; col--)
//         {
//             cout<<col<<" ";
//         }
//         cout<<endl;
//     }
// }

// print 1 2 3 4 5
//       1 2 3 4
//       1 2 3
//       1 2 
//       1


// #include<iostream>
// using namespace std;

// int main()
// {
//     int row, col;

//     for(row=1; row<=5; row++)
//     {
//         for(col=1; col<=5-row+1; col++)
//         cout<<col<<" ";
//         cout<<endl;
//     }
    
// }


// print 5
//       5 4 
//       5 4 3 
//       5 4 3 2
//       5 4 3 2 1


// #include<iostream>
// using namespace std;

// int main()
// {
//     int row, col;

//     for(row=1; row<=5; row++)
//     {
//         for(col=5; col>=5-row+1; col--)
//         cout<<col<<" ";
//         cout<<endl;
//     }
// }


// print           *
//               * *
//             * * *
//           * * * *
//         * * * * *


// #include<iostream>
// using namespace std;

// int main()
// {
//      int row, col;
//      int n;
//      cin>>n;
     
//      for(row=1; row<=n; row++)
//      {
//           for(col=1; col<=5-row; col++)
//           {
//                cout<<"  ";
//           }
//           for(col=1; col<=row; col++)
//           {
//                cout<<"* ";
//           }
//           cout<<endl;
//      }
// }


// print      *
//          * * *
//        * * * * * 
//      * * * * * * *
//    * * * * * * * * * 



#include<iostream>
using namespace std;

int main() 
{
     int row, col;
     int n;
     cin>>n;

     for(row= 1; row<=n; row++)
     {
          for(col=1; col<=n-row; col++)
          cout<<"  ";

          for(col=1; col<=2*row-1; col++)
          cout<<" * ";

          cout<<endl;
     }
}


//     *         agar is type ka pattern chahiye to first nested for loop me single space dena
//    * * 
//   * * * 
//  * * * * 
// * * * * *  

//          *
//        * *      aur agar is type ka pattern chahiye to first nested for loop me double space dena
//      * * *
//    * * * *
//  * * * * *