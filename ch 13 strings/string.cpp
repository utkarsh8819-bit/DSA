// #include<iostream>
// using namespace std;

// int main()
// {
//     // string s ;
//     // cin>>s;
//     // cout<<s; 


//     // to print space btw words
//     // string s;
//     // getline(cin,s);
//     // cout<<s<<endl; 
//     // cout<<s.size();

//     // string s1 = "rohit", s2 = "mohit";
//     // string s3 = s1+s2;
//     // // or string s3 = s1.append(s2);
//     // cout<<s3;

//     // s1.push_back('p');
//     // // or s1 = s1+'p';
//     // // s1 = s1+"pa";
//     // s2.pop_back();

//     // string s = "rohit negi is a \"good\" boy";
//     // cout<<s;


//     // reverse string
//     string s = "rohit";
//     int start=0, end=s.size()-1;

//     while(start<end)
//     {
//         swap(s[start],s[end]);
//         start++;
//         end--;
//     }
//     cout<<s<<endl;;

//     // print size of a string
//     int size=0;
//     while(s[size]!='\0')
//     {
//         size++;
//     }
//     cout<<size<<" ";

//     string s2 = "naman";
//     start=0, end=s2.size()-1;

//     while(start<end)
//     {
//         if(s2[start]!=s2[end])
//         {
//             cout<<"Not a pallindrome";
//             return 0;
//         }
//         start++,end--;
//     }

//     cout<<"it is a pallindrome";

// }


// defanging an ip address

// #include<iostream>
// using namespace std;

// string defangIPadd(string address)
// {
//     string ans;
//     int index=0;

//     while(index<address.size())             
//     {
//         if(address[index]=='.')
//         ans+="[.]";
//         else
//         ans+=address[index];

//         index++;
//     }
//     return ans;
// }

// int main()
// {
//     string address = "11.1.1..1.1";

//     cout<<defangIPadd(address);
// }


// string rotated by 2 places


// #include<iostream>
// using namespace std;

// void rotateanticlock(string &s)
// {
//     char c = s[0];
//     int index = 1;

//     while(index<s.size())
//     {
//         s[index-1]=s[index];
//         index++;
//     }

//     s[s.size()-1]=c;
// }

// void rotateclock(string &s)
// {
//     char c = s[s.size()-1];
//     int index = s.size()-2;

//     while(index>=0)
//     {
//         s[index+1]=s[index];
//         index--;

//     }
//     s[0]=c;
// }

// bool isRotate(string str1, string str2)
// {
//     if(str1.size()!=str2.size())
//     return 0;

//     string clockwise,anticlockwise;

//     clockwise = str1;
//     rotateclock(clockwise);
//     rotateclock(clockwise);

//     if(clockwise==str2)
//     return 1;

//     anticlockwise = str1;
//     rotateanticlock(anticlockwise);
//     rotateanticlock(anticlockwise);

//     if(anticlockwise==str2)
//     return 1;

//     return 0;

// }


//     int main()
// {
//     string str1, str2;

//     cout << "Enter first string: ";
//     cin >> str1;

//     cout << "Enter second string: ";
//     cin >> str2;

//     if (isRotate(str1, str2))
//         cout << "Yes, the second string is a rotation of the first string by two places." << endl;
//     else
//         cout << "No, the second string is not a rotation of the first string by two places." << endl;

//     return 0;
// }




// sorting a string

// #include<iostream>
// #include<vector>
// using namespace std;

// string sort(string s)
// {
//     vector<int>alpha(26,0);
//     for(int i=0;i<s.size();i++)
//     {
//         alpha[s[i]-'a']++;

//     }

//     string ans;
//     for(int i=0;i<26;i++)
//     {
//         char c = 'a'+i;
//         while(alpha[i])
//         {
//             ans+=c;
//             alpha[i]--;
//         }
//     }
//     return ans;

// }

// int main()
// {
//     string s = "bcdeabce";

//     cout<<sort(s);
// }




// longest palindrome

// #include<iostream>
// #include<vector>
// using namespace std;

// int longestPalindrome(string s)
// {
//     vector<int>lower(26,0);
//     vector<int>upper(26,0);

//     // frequency updated
//     for(int i=0;i<s.size();i++)
//     {
//         if(s[i]>='a')
//         lower[s[i]-'a']++;
//         else
//         upper[s[i]-'A']++;
//     }

//     int count = 0;
//     bool odd = 0;

//     for(int i=0;i<26;i++)
//     {
//         // lower
//         if(lower[i]%2==0)
//         count+=lower[i];
//         else
//         {
//             count+=lower[i]-1;
//             odd=1;
//         }

//         // upper
//         if(upper[i]%2==0)
//         count+=upper[i];
//         else
//         {
//             count+=upper[i]-1;
//             odd=1;
//         }
//     }

//     return count+odd;
// }


// int main() {
//     string input;
//     cout << "Enter a string: ";
//     cin >> input;

//     int result = longestPalindrome(input);
//     cout << "Length of longest possible palindrome: " << result << endl;

//     return 0;
// }




// sorting the sentence


// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;

// string sortSentence(string s) {
//     vector<string> ans(10); // holds up to 10 words (0–9)
//     string temp = "";
//     int count = 0, index = 0;

//     while (index < s.size()) {
//         if (s[index] == ' ') {
//             int pos = temp[temp.size() - 1] - '0'; // get position from last char
//             temp.pop_back();                      // remove the digit
//             ans[pos] = temp;                      // store word in correct position
//             temp.clear();                         // reset for next word
//             count++;
//         } else {
//             temp += s[index];
//         }
//         index++;
//     }

//     // last word (not followed by space)
//     if (!temp.empty()) {
//         int pos = temp[temp.size() - 1] - '0';
//         temp.pop_back();
//         ans[pos] = temp;
//         count++;
//     }

//     string result = "";
//     for (int i = 1; i <= count; i++) {
//         result += ans[i] + " ";
//     }
//     result.pop_back(); // remove trailing space
//     return result;
// }

// int main() {
//     string input;
//     cout << "Enter a shuffled sentence (e.g., 'myself2 and3 I1'): ";
//     getline(cin, input);

//     string sorted = sortSentence(input);
//     cout << "Sorted sentence: " << sorted << endl;

//     return 0;
// }




// sort vowels in a string 


// #include <iostream>
// #include <vector>
// using namespace std;

// string sortVowels(string s)
// {
//     vector<int> lower(26, 0);
//     vector<int> upper(26, 0);

//     // Step 1: for loop to collect vowels and mark their position
//     for (int i = 0; i < s.size(); i++)
//     {
//         if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
//         {
//             lower[s[i] - 'a']++;
//             s[i] = '#';
//         }
//         else if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U')
//         {
//             upper[s[i] - 'A']++;
//             s[i] = '#';
//         }
//     }

//     // Step 2: Build sorted vowel string using for loops
//     string vowel;

//     // Uppercase
//     for (int i = 0; i < 26; i++)
//     {
//         char c = 'A' + i;
//         while (upper[i])
//         {
//             vowel += c;
//             upper[i]--;
//         }
//     }

//     // Lowercase
//     for (int i = 0; i < 26; i++)
//     {
//         char c = 'a' + i;
//         while (lower[i])
//         {
//             vowel += c;
//             lower[i]--;
//         }
//     }

//     // Step 3: Use while loop for replacement (as you originally intended)
//     int first = 0, second = 0;

//     while (second < vowel.size())
//     {
//         if (s[first] == '#')
//         {
//             s[first] = vowel[second];
//             second++;
//         }
//         first++;
//     }

//     return s;
// }

// int main()
// {
//     string input;
//     cout << "Enter a string: ";
//     cin >> input;

//     string result = sortVowels(input);
//     cout << "String after sorting vowels: " << result << endl;

//     return 0;
// }





// add strings;

// #include<iostream>
// #include <algorithm> 
// using namespace std;

// string add(string num1, string num2)
// {
//     string ans;
//     int index1 = num1.size()-1, index2 = num2.size()-1;
//     int sum, carry=0;

//     // index2 >= 0

//     while(index2 >= 0)
//     {
//         sum = (num1[index1]-'0')+(num2[index2]-'0') + carry;
//         carry = sum/10;
//         char c = '0' + sum%10;
//         ans+=c;
//         index2--,index1--;

//     }

//     // index1>=0

//     while(index1 >= 0)
//     {
//         sum = (num1[index1]-'0') + carry;
//         carry = sum/10;
//         char c = '0' + sum%10;
//         ans+=c;
//         index1--;

//     }

//     if(carry)
//     ans+='1';

//     reverse(ans.begin(),ans.end());

//     return ans;
// }

// string addstrings(string num1, string num2)
// {
//     if(num1.size()<num2.size())
//     return add(num2,num1);
//     else
//     return add(num1,num2);

// }

// int main()
// {
//     string num1, num2;
//     cout << "Enter first number: ";
//     cin >> num1;
//     cout << "Enter second number: ";
//     cin >> num2;

//     string result = addstrings(num1, num2);
//     cout << "Sum: " << result << endl;

//     return 0;
// }





// roman to integer


// #include<iostream>
// using namespace std;

// int num(char c)
// {
//     if(c == 'I')
//     return 1;
//     else if(c == 'V')
//     return 5;
//     else if(c == 'X')
//     return 10;
//     else if(c == 'L')
//     return 50;
//     else if(c == 'C')
//     return 100;
//     else if(c == 'D')
//     return 500;
//     else if(c == 'M')
//     return 1000;
// }

// int romanToInt(string s)
// {
//     int sum=0, index=0;

//     while(index<s.size()-1)
//     {
//         if(num(s[index])<num(s[index+1]))
//         sum-=num(s[index]);
//         else
//         sum+=num(s[index]);
//         index++;
//     }

//     sum+=num(s[index]);

//     return sum;
// }

// int main()
// {
//     string s = "XVII";

//     cout<<romanToInt(s);
// }




// factorial of large number

// #include<iostream>
// #include<algorithm>
// #include<vector>
// using namespace std;

// vector<int> factorial(int N)
// {
//     vector<int> ans(1,1);
//     while(N>1)
//     {
//         int carry=0,res,size=ans.size();

//         for(int i=0;i<size;i++)
//         {
//             res = ans[i]*N+carry;
//             ans[i] = res%10;
//             carry = res/10;
//         }

//         while(carry)
//         {
//             ans.push_back(carry%10);
//             carry/=10;
//         }
//         N--;
//     }

//     reverse(ans.begin(), ans.end());
//     return ans;
// }

// int main()
// {
//     int number;
//     cout << "Enter a number: ";
//     cin >> number;

//     vector<int> result = factorial(number);

//     cout << number << "! = ";
//     for(int digit : result)
//         cout << digit;
//     cout << endl;

//     return 0;
// }





// longest substring without repeating characters


// #include<iostream>
// #include<vector>
// using namespace std;

// int lengthOfLongestSubstring(string S)
// {         
//     vector<bool> count(256,0);
//     int first =0, second=0, len=0;

//     while(second<S.size())
//     {
//         while(count[S[second]])
//         {
//             count[S[first]]=0;
//             first++;
//         }

//         count[S[second]]=1;
//         len= max(len, second-first+1);
//         second++;
//     }

//     return len;
    
// }

// int main()
// {
//     string input;
//     cout << "Enter a string: ";
//     cin >> input;

//     int result = lengthOfLongestSubstring(input);
//     cout << "Length of longest substring without repeating characters: " << result << endl;

//     return 0;
// }





// smallest distinct window


#include<iostream>
#include<vector>
using namespace std;

int findSubstring(string str)
{
    vector<int> count(256,0);
    int first=0, second=0, len=str.size(), diff=0;

    // calculate all the unique character

    while(first<str.size())
    {
        if(count[str[first]]==0)
        diff++;

        count[str[first]]++;
        first++;
    }

    for(int i=0;i<256;i++)
    count[i]=0;

    first=0;

    while(second<str.size())
    {
        // diff exist krta hai
        while(diff && second<str.size())
        {
            if (count[str[second]]==0)
            diff--;

            count[str[second]]++;
            second++;
        }

        len = min(len, second-first);

        // diff ki value 1 na ban jaye
        while(diff!=1)
        {
            len = min(len, second-first);
            count[str[first]]--;

            if(count[str[first]]==0)
            diff++;

            first++;
        }
    }

    return len;
}

#include<iostream>
using namespace std;

// Declaration of the function
int findSubstring(string str);

int main() {
    string input;
    cout << "Enter a string: ";
    cin >> input;

    int result = findSubstring(input); 
    cout << "Length of the smallest substring containing all unique characters: " << result << endl;

    return 0;
}