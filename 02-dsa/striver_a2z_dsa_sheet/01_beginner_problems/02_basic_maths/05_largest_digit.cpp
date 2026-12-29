// Algorithm: Return the Largest Digit in a Number

// Approach:
// Extract each digit using n % 10 and compare it with maxDigit.
// Update maxDigit whenever a larger digit is found.
// Remove the last digit using n /= 10.
// Return maxDigit after all digits have been checked.

// Time Complexity: O(log n) (The number is divided by 10 in each iteration, reducing one digit at a time)
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestDigit(int n) {

        int maxDigit = 0;

        while(n != 0){
            int t = n % 10;

            if(t > maxDigit){
                maxDigit = t;
            }

            n /= 10;
        }

        return maxDigit;

    }
};