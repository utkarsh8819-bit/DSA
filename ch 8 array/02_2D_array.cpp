// #include<iostream>
// #include<climits>
// using namespace std;

// void printcol(int arr[][4], int row, int col)
// {
//     // column wise
//     for (int i = 0; i < 4; i++)
//         for (int j = 0; j < 3; j++)
//             cout << arr[j][i] << " ";
// }

// void printrowmax(int arr[][4], int row, int col)
// {
//     int index=-1, sum=INT_MIN;

//     for(int i=0;i<row;i++)
//     {
//         int total=0;
//         for(int j=0;j<col;j++)
//         total+=arr[i][j];

//         if(total>sum)
//         {
//             sum=total;
//             index=i;
//         }
//     }
//     cout<<index<<" ";

// }

// void printsumdiag(int matrix[][3], int row,int col)
// {
//     int first = 0;
//     int second = 0;

//     // first diag sum
//     int i=0;
//     while(i<row)
//     {
//         first+=matrix[i][i];
//         i++;
//     }

//     // second diag sum
//      i=0;
//      int j=col-1;
//     while(j>=0)
//     {
//         second+=matrix[i][j];
//         i++,j--; 
//     }

//     cout<<first<<" "<<second<<"";

// }

// int main()
// {
//     // create 2d array
    // int arr1[3][4] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
//     int arr2[3][4] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 ,11};
//     int ans[3][4];

    // // print all the value in array row wise
    // for(int row=0;row<3;row++)
    // for(int col=0;col<4;col++)
    // cout<<arr[row][col]<<" ";

    // print all the value in arr col wise, function call
    // printcol(arr,3,4);

    // address of arr[i][j] = base address + (i*col+j)*size of element

    // find an element in our array
    // int x = 7;

    // for (int row = 0; row < 3; row++)
    // {
    //     for (int col = 0; col < 4; col++)
    //     {
    //         if (arr[row][col] == x)
    //             cout << "yes";
    //     }
    //     cout<<"no";
    // }

    // ADD 2 MATRIX
    // for(int row=0;row<3;row++)
    // for(int col=0;col<4;col++)
    // {
    //     ans[row][col] = arr1[row][col]+arr2[row][col];
    // }

    // for(int row=0;row<3;row++)
    // for(int col=0;col<4;col++)
    // cout<<ans[row][col]<<" ";
    

    // print row index with max sum
    // printrowmax(arr1,3,4);

    // print diagonal sum
//     int matrix[3][3]={1,2,3,4,5,6,7,8,9};
//     printsumdiag(matrix,3,3);

// }


// 2D vector

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;

// int main()
// {
//     // create 2d vector
//     vector<vector<int> >matrix(3,vector<int>(4,1));
    
//     for(int i=0;i<3;i++)
//     for(int j=0;j<4;j++)
//     cout<<matrix[i][j];
//     cout<<endl;

//     cout<<"Rows ="<<matrix.size();
//     cout<<endl;
//     cout<<"Cols ="<<matrix[0].size();



// }


// wave form

// #include <iostream>
// using namespace std;

// void wave(int arr[][4], int row, int col)
// {
//     for(int j = 0; j < col; j++)
//     {
//         if(j % 2 == 0)
//         {
//             for(int i = 0; i < row; i++)
//                 cout << arr[i][j] << " ";
//         }
//         else
//         {
//             for(int i = row - 1; i >= 0; i--)
//                 cout << arr[i][j] << " ";
//         }
//     }
//     cout << endl;
// }

// int main()
// {
//     int arr[3][4] = {
//         {1,  2,  3,  4},
//         {5,  6,  7,  8},
//         {9, 10, 11, 12}
//     };

//     wave(arr, 3, 4);
// }


// spiral matrix;

// #include <iostream>
// #include <vector>
// using namespace std;

// vector<int> spiralOrder(vector<vector<int>>& matrix) {
//     vector<int> ans;
//     int row = matrix.size();
//     if (row == 0) return ans;
//     int col = matrix[0].size();

//     int top = 0, bottom = row - 1;
//     int left = 0, right = col - 1;

//     while (left <= right && top <= bottom) {                       
//         // Print top
//         for (int j = left; j <= right; j++)
//             ans.push_back(matrix[top][j]);
//         top++;

//         // Print right
//         for (int i = top; i <= bottom; i++)
//             ans.push_back(matrix[i][right]);
//         right--;

//         // Print bottom
//         if (top <= bottom) {
//             for (int j = right; j >= left; j--)
//                 ans.push_back(matrix[bottom][j]);
//             bottom--;
//         }

//         // Print left
//         if (left <= right) {
//             for (int i = bottom; i >= top; i--)
//                 ans.push_back(matrix[i][left]);
//             left++;
//         }
//     }

//     return ans;
// }

// int main() {
//     vector<vector<int>> matrix = {
//         {1, 2, 3},
//         {4, 5, 6},
//         {7, 8, 9}
//     };

//     vector<int> result = spiralOrder(matrix);

//     for (int num : result)
//         cout << num << " ";
//     cout << endl;

//     return 0;
// }
     


// transpose matrix


// #include <iostream>
// #include <vector>
// using namespace std;

// // Function to transpose the matrix in-place
// void transpose(vector<vector<int>> &matrix, int n) {
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = i + 1; j < n; j++) {
//             swap(matrix[i][j], matrix[j][i]);
//         }
//     }
// }

// // Utility function to print the matrix
// void printMatrix(const vector<vector<int>> &matrix) {
//     for (const auto &row : matrix) {
//         for (int val : row) {
//             cout << val << " ";
//         }
//         cout << endl;
//     }
// }

// int main() {
//     int n = 3;
//     vector<vector<int>> matrix = {
//         {1, 2, 3},
//         {4, 5, 6},
//         {7, 8, 9}
//     };

//     cout << "Original Matrix:\n";
//     printMatrix(matrix);

//     transpose(matrix, n);

//     cout << "\nTransposed Matrix:\n";
//     printMatrix(matrix);

//     return 0;
// }



// rotate matrix by 90 degree

// #include<iostream>
// #include<vector>
// using namespace std;

// void rotate(vector<vector<int>>& matrix)
// {
//     int n=matrix.size();

//     // transpose
//     for(int i=0;i<n-1;i++)
//     {
//         for(int j=i+1;j<n;j++)
//         swap(matrix[i][j],matrix[j][i]);
//     }

//     // rotate each row
//     for(int i=0;i<n;i++)
//     {
//         int start=0,end=n-1;
//         while(start<end)
//         {
//             swap(matrix[i][start],matrix[i][end]);
//             start++;
//             end--;
//         }
//     }
// }

// void printMatrix(const vector<vector<int>> &matrix) 
// {
//     for (const auto &row : matrix) {
//         for (int val : row) {
//             cout << val << " ";
//         }
//         cout << endl;
//     }
// }

// int main()
// {
//     vector<vector<int>> matrix = {
//         {1,2,3,4},
//         {5,6,7,8},
//         {9,10,11,12},
//         {13,14,15,16}
//     };

//     rotate(matrix);

//     printMatrix(matrix);
// } 


// rotate matrix by 180 degree


// #include<iostream>
// #include<vector>
// using namespace std;

// void rotate(vector<vector<int>> &matrix)
// {
//     int n=matrix.size();

//     for(int j=0;j<n;j++)
//     {
//         int start =0,end=n-1;
//         while(start<end)
//         {
//             swap(matrix[start][j],matrix[end][j]);
//             start++;
//             end--;
//         }
//     }

//     for(int i=0;i<n;i++)
//     {
//         int start=0,end=n-1;
//         while(start<end)
//         {
//             swap(matrix[i][start],matrix[i][end]);
//             start++;
//             end--;
//         }
//     }
// }

// void printMatrix(const vector<vector<int>> &matrix) 
// {
//     for (const auto &row : matrix) {
//         for (int val : row) {
//             cout << val << " ";
//         }
//         cout << endl;
//     }
// }

//    int main()
// {
//     vector<vector<int>> matrix = {
//         {1,2,3,4},
//         {5,6,7,8},
//         {9,10,11,12},
//         {13,14,15,16}
//     };

//     rotate(matrix);

//     printMatrix(matrix);
// } 


// binary search in 2D array

// #include<iostream>
// #include<vector>
// using namespace std;

// bool searchMatrix(vector<vector<int>> & matrix, int target)
// {
//     int N = matrix.size(), M = matrix[0].size();
//     int row_index, col_index, start=0, end=N*M-1;

//     while(start<=end)
//     {
//         int mid = start+(end-start)/2;
//         row_index = mid/M;
//         col_index = mid%M;

//         if(matrix[row_index][col_index]==target)
//         return true;
//         else if(matrix[row_index][col_index]<target)
//         start = mid+1;
//         else
//         end = mid-1;
//     }
//     return false;
// }

// int main()
// {
//      vector<vector<int>> matrix = {
//         {1,2,3,4,5},
//         {6,7,8,9,10},
//         {11,12,13,14,15},
//         {16,17,18,19,20},
//         {21,22,23,24,25}
//      };

//      cout<<searchMatrix(matrix,665);
    
// }


// search in a row-column sorted matrix

#include<iostream>
#include<vector>
using namespace std;

bool search(vector<vector<int>> &matrix, int n, int m, int x)
{
    int row=0, col=m-1;

    while(row<n && col>=0)
    {
        if(matrix[row][col]==x)
        return 1;

        else if(matrix[row][col]<x)
        row++;

        else
        col--;
    }
    return 0;
}

int main()
{
    vector<vector<int>> matrix= {
        {2, 4, 7, 9},
        {3, 5, 8, 11},
        {6, 10, 12, 14},
        {8, 11, 13, 17}
    };

    cout<<search(matrix, 4,4,10);
}