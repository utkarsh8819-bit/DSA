// trapping rain water


// #include <iostream>
// #include <vector>
// using namespace std;

// int trap(vector<int>& height) {
//     int n = height.size();
//     int leftmax = 0, rightmax = 0, maxheight = height[0], index = 0, water = 0;

//     // Max height building
//     for (int i = 1; i < n; i++) {
//         if (maxheight < height[i]) {
//             maxheight = height[i];
//             index = i;
//         }
//     }

//     // Left part
//     for (int i = 0; i < index; i++) {
//         if (leftmax > height[i])
//             water += leftmax - height[i];
//         else
//             leftmax = height[i];
//     }

//     // Right part
//     for (int i = n - 1; i > index; i--) {
//         if (rightmax > height[i])
//             water += rightmax - height[i];
//         else
//             rightmax = height[i];
//     }

//     return water;
// }

// int main() {
//     vector<int> height = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1}; // Example input
//     int result = trap(height);
//     cout << "Trapped water: " << result << endl;
//     return 0;
// }


// 3 sum

// #include <iostream>
// using namespace std;

// bool find3Numbers(int A[], int n, int X) {
//     // Bubble Sort inside this function
//     for (int i = n - 2; i >= 0; i--) {
//         for (int j = 0; j <= i; j++) {
//             if (A[j] > A[j + 1]) {
//                 swap(A[j], A[j + 1]);
//             }
//         }
//     }

//     // Two-pointer approach after sorting
//     for (int i = 0; i < n - 2; i++) {
//         int ans = X - A[i];
//         int start = i + 1, end = n - 1;

//         while (start < end) {
//             if (A[start] + A[end] == ans)
//                 return true;
//             else if (A[start] + A[end] > ans)
//                 end--;
//             else
//                 start++;
//         }
//     }

//     return false;
// }

// int main() {
//     int A[] = {1, 4, 45, 6, 10, 8};
//     int n = sizeof(A) / sizeof(A[0]);
//     int X = 22;

//     if (find3Numbers(A, n, X))
//         cout << "Triplet Found" << endl;
//     else
//         cout << "No Triplet Found" << endl;

//     return 0;
// }



// rotate image by 90 degreee


#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }
        for (int i = 0; i < n; i++) {
            int start = 0, end = n - 1;
            while (start < end) {
                swap(matrix[i][start], matrix[i][end]);
                start++;
                end--;
            }
        }
    }
};

int main() {
    int n;
    cin >> n;

    vector<vector<int>> matrix(n, vector<int>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> matrix[i][j];

    Solution s;
    s.rotate(matrix);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << matrix[i][j] << " ";
        cout << endl;
    }

    return 0;
}
