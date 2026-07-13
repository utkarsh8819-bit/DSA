// find repeating and missing no

// #include<iostream>
// #include<vector>
// using namespace std;

// vector<int> findTwoElement(vector<int>arr, int n)
// {


//     // decrease value by 1
//     for(int i=0;i<n;i++)
//     arr[i]--;

//     // accurence
//     for(int i=0;i<n;i++)
//     {
//         arr[arr[i]%n]+=n;
//     }

//     vector<int>ans(2);

//     for(int i=0;i<n;i++)
//     {
//         // repeating element
//         if(arr[i]/n==2)
//         ans[0]=i+1;

//         else if(arr[i]/n==0)  // missing number
//         ans[1]=i+1;
//     }
//     return ans;
// }

// int main()
// {
//     vector<int> arr={2,1,4,5,8,7,2,3};

//     vector<int> result = findTwoElement(arr, 8);

//     cout << "Repeating: " << result[0] << endl;
//     cout << "Missing: " << result[1] << endl;

//     return 0;
// }


// majority element 


#include<iostream>
#include<vector>
using namespace std;

int majorityElement(vector<int>& nums)
{
    int candidate , count=0, n=nums.size();

    for(int i=0;i<n;i++)
    {
        if(count==0)
        {
            count=1;
            candidate=nums[i];
        }

        else
        {
            if(candidate==nums[i])
            count++;

            else
            count--;
        }
    }

    return candidate;

}

int main()
{
    vector<int> nums = {2, 3, 4, 2, 3, 4, 2, 2, 2, 2, 2, 2};

    cout << "Majority Element: " << majorityElement(nums) << endl;

    return 0;
}
