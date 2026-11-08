# include <iostream>
# include <vector>
# include <algorithm>    // for swap
// Rotate the matrix by 90 degree clockwise
// Transpose and Reverse Approach

void rotateClockwise(std::vector <std::vector<int>> &matrix){
    int n = matrix.size();

    // Transpose the matrix
    for (int i = 0; i < n; ++i){
        for (int j = i + 1; j < n; ++j){
            // Swap element at (i,j) with (j,i) to transpose
            std::swap (matrix[i][j], matrix[j][i]);
        }
    }

    // Reverse each row
    for (int i = 0; i < n; ++i){
        // Reverse the current row to complete clockwise rotation
        std::reverse (matrix[i].begin(), matrix[i].end());   
    }
}    

// Time Complexity: O(n^2), traverse each element once during transposition and again during reversal
// Space Complexity: O(1), No extra matrix used 

int main(){
    std::vector <std::vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    rotateClockwise(matrix);

    for (auto row : matrix){
        for (int val : row){
            std::cout << val << " ";
        }
        std::cout << "\n";
    }

    return 0;
}