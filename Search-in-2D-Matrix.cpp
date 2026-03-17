#include<iostream>
#include<vector>
using namespace std;


class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        int r = matrix.size();
        int c = matrix[0].size();

        int low = 0;
        int high = r - 1;

        while(low <= high){

            int middle = (low + high) / 2;
            vector<int> mid = matrix[middle];

            if(target >= mid[0] && target <= mid[c-1]){

                int lowm = 0;
                int highm = c - 1;

                while(lowm <= highm){

                    int midm = (lowm + highm) / 2;

                    if(mid[midm] == target)
                        return true;

                    else if(target > mid[midm])
                        lowm = midm + 1;

                    else
                        highm = midm - 1;
                }

                return false;
            }

            else if(target > mid[c-1])
                low = middle + 1;

            else
                high = middle - 1;
        }

        return false;
    }
};
int main() {

    vector<vector<int>> matrix = {
        {1, 3, 5, 7},
        {10, 11, 16, 20},
        {23, 30, 34, 60}
    };

    int target = 3;

    Solution obj;

    bool result = obj.searchMatrix(matrix, target);

    if(result)
        cout << "Target found in matrix" << endl;
    else
        cout << "Target not found in matrix" << endl;

    return 0;
}