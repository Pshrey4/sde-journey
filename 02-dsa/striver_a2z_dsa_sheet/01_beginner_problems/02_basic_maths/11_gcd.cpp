// Algorithm: GCD of Two Numbers

// Approach:
// Find the minimum of the two numbers.
// Iterate from 1 to the minimum number.
// Check if both numbers are divisible by the current number.
// If both are divisible, update gcd.
// Return the largest common divisor found.

// Time Complexity: O(n) (The loop checks every number up to the minimum of the two inputs)
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int GCD(int n1,int n2) {

        int minN = min(n1, n2);

        int gcd = 0;

        for(int i=1; i<=minN; i++){

            if(n1 % i == 0 and n2 % i == 0){
                gcd = i;
            }

        }

        return gcd;
    }
};