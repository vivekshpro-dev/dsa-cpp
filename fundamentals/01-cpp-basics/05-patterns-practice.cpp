# include <iostream>
# include <algorithm>

// Pyramid Shape using Numbers
void pyramid(int rows){
    for (int i = 1; i <= rows; i++){
        for (int j = 1; j <= rows-i; j++){
            std::cout << "  "; 
        }
        for (int k = 1; k <= 2*i-1; k++){
            if (k <= i){
                std::cout << k << " ";
            } else { 
                std::cout << (2*i)-k << " "; 
            }
        }
        std::cout << "\n";
    }
    std::cout << "\n\n"; 
}

// Diamond Shape Pattern by Asterisk(*)
void diamond(int n){
    int totalRows = 2*n - 1;
    
    for (int i = 1; i <= totalRows; i++){
        int dist = abs(n-i);
        int stars = 2*(n-dist)-1;
        int spaces = (2*n-1-stars)/2;

        for (int j = 1; j <= spaces; j++){
                std::cout << "  ";
        }
        for(int k = 1; k <= stars; k++){
                std::cout << "* ";
        }
        std::cout << "\n";
    }
    std::cout << "\n\n";
}

// Pascal's Triangle Pattern : Each Element of This Triangle is C(n,r)
void pascalTriangle(int rows){
    for (int i = 0; i < rows; i++){
        long long val = 1;

        for (int j = 0; j <= rows-i; j++){
            std::cout << " "; 
        }
        for (int k = 0; k <= i; k++){ 
            std::cout << val << " ";
            val = (val * (i-k))/(k+1);           // C(n,r+1) = C(n,r) * (n-r)/(r+1)
        }
        std::cout << "\n";
    }
    std::cout << "\n\n"; 
}

// Hollow Rhombus inside a Sqaure of Asterisk(*)
void hollowRhombus(int rows){
    // Upper Half
    for (int i = rows; i >= 1; i--){
        for (int j = 1; j <= i; j++){
            std::cout << "* ";
        }
        for (int k = 1; k <= 2*(rows-i); k++){
            std::cout << "  ";
        }
        for (int l = 1; l <= i; l++){
            std::cout << "* ";
        }
        std::cout << "\n";
    }
    
    // Lower Half
    for (int i = 1; i <= rows; i++){
        for (int j = 1; j <= i; j++){
            std::cout << "* ";
        }
        for (int k = 2*(rows-i); k >= 1 ; k--){
            std::cout << "  ";
        }
        for (int l = 1; l <= i; l++){
            std::cout << "* ";
        }
        std::cout << "\n";
    }
    std::cout << "\n\n";
}

// Concentric Number Square Pattern
void concentricSquare(int n){
    for (int i = 0; i < 2*n-1; i++){
        for (int j = 0; j < 2*n-1; j++){
            // Distance from top,left,right,bottom 
            int top = i;
            int left = j;
            int right = (2*n-2)-j;
            int bottom = (2*n-2)-i;
            std::cout << n - std::min(std::min(top,bottom),std::min(left,right)) << " ";
        }
        std::cout << "\n";   
    }
    std::cout << "\n\n";
}

int main(){
    pyramid(9);
    diamond(5);
    pascalTriangle(5);
    hollowRhombus(9);
    concentricSquare(4);

    return 0;
}