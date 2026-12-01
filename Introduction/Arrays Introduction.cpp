// Challenge name: Arrays Introduction
// Subdomain: C++ (Introduction)
// Difficulty: Easy
// Concepts: Arrays, Vectors, Loops, Standard Input/Output, Basic Data Types
// Platform: HackerRank

#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int n; //to store numer of elements
    std::cin >> n; 
    
    // creates a vector of n integers
    std::vector<int> arr(n);
    // loops from index 0 up to last: n - 1 
    for (int i =0; i < n; ++i){
        // reads the next integer from the input
        std::cin >> arr[i];
    }
    // loops from the last index to the beginning
    for (int i = n - 1; i >= 0; --i){
        // prints the element at index i
        std::cout << arr[i];
        // check if more elements remain after the current one
        if (i > 0) {
            // prints a space separator
            std::cout<< " ";
        }
    }
   
    return 0;
}
