# include <iostream>
# include <vector>
// If Element is "0" , Set its column and row of matrix to zeroes 
// In-Place Space-Marker Approach

void setZeroes(std::vector <std::vector<int>> &matrix){
    // Get dimensions of matrix
    int m = matrix.size();
    int n = matrix[0].size();

    // Flag to track if first row should be zeroed
    bool firstRowZero = false;

    // Flag to track if first column should be zeroed
    bool firstColZero = false;
    
    // Check if first row has any zero
    for (int j = 0; j < n; j++){
        if (matrix[0][j] == 0){
            firstRowZero = true;
            break;
        }
    }

    // Check if first column has any zero
    for (int i = 0; i < m; i++){
        if (matrix[i][0] == 0){
            firstColZero = true;
            break;
        }
    }

    // Mark Rows and columns in first row/column
    for (int i = 1; i < m; i++){
        for (int j = 1; j < n; j++){
            if (matrix[i][j] == 0){
                matrix[i][0] = 0;
                matrix[0][j] = 0;
            }
        }
    }

    // Set matrix cells to zero based on markers
    for (int i = 1; i < m; i++){
        for (int j = 1; j < n; j++){
            if (matrix[i][0] == 0 || matrix[0][j] == 0){
                matrix[i][j] = 0;
            }
        }
    }

    // Handle first row
    if (firstRowZero){
        for (int j = 0; j < n; j++){
            matrix[0][j] = 0;
        }
    }

    // Handle first column
    if (firstColZero){
        for (int i = 0; i < m; i++){
            matrix[i][0] = 0;
        }
    }
}    

// Time Complexity: O(m*n), iterate over matrix a constant number of times
// Space Complexity: O(1), No extra space used apart from boolean flags

int main(){
    std::vector <std::vector<int>> matrix = {
        {0, 1, 2, 0}, 
        {3, 4, 5, 2}, 
        {1, 3, 1, 5}
    };
    setZeroes(matrix);

    for (auto row : matrix){
        for (auto val : row){
            std::cout << val << " ";
        }
        std::cout << "\n";
    }

    return 0;
}