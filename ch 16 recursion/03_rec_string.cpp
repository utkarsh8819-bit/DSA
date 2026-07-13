#include<iostream>
using namespace std;


// Checking a palindrome
// bool checkpal(string str, int start, int end)
// {
//     if(start>=end)
//     return 1;

//     if(str[start]!=str[end])
//     return 0;

//     else
//     return checkpal(str,start+1,end-1);
// }

// int main()
// {
//     string str = "naman";
//     cout<<checkpal(str,0,4)<<endl;
// } 


// Count of vowels

// int count(string str, int index)
// {
//     if(index==-1)
//     return 0;

//     if(str[index]=='a'|| str[index]=='e'|| str[index]=='i'|| str[index]=='o'|| str[index]=='u')
//     return 1+count(str, index-1);
//     else
//     return count(str,index-1);
// }
// int main()
// {
//     string str = "utkarsh";
//     cout<<count(str,6)<<endl;
// }


// Reverse an string

// void rev(string &str, int start, int end)
// {
//     if(start>=end)
//     return;

//     char c = str[start];
//     str[start] = str[end];
//     str[end] = c;
//     rev(str,start+1,end-1);
// }

// int main()
// {
//     string str = "utkarsh";
//     rev(str,0,6);
//     cout<<str<<endl;
// }


// Convert lowercase to uppercase

// void lowertoupper(string &str, int index)
// {
//     if(index==-1)
//     return;

//     str[index] = 'A'+str[index]-'a';
//     lowertoupper(str,index-1);
// }
// int main()
// {
//     string str = "utkarsh";
//     lowertoupper(str,6);
//     cout<<str<<endl;
// }