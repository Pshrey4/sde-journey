// Algorithm: Factorial of a Number

// Approach:
// If n is 0, return 1.
// Initialize fact to 1 and multiply it by every integer from 1 to n.
// Return fact. 

// Time Complexity: O(n) (The loop runs n times, performing one multiplication per iteration)
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int factorial(int n) {

        if(n == 0){
            return 1;
        }

        int fact = 1;

        for(int i=1; i<=n; i++){
            fact *= i;
        }

        return fact;
    }
};
