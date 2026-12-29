// Algorithm: Reverse a Number

// Approach:
// Extract the last digit using n % 10.
// Append the extracted digit to the reversed number by multiplying it by 10 and adding the digit.
// Remove the last digit by dividing n by 10.
// Repeat until n becomes 0.

// Time Complexity: O(log n) (The number is divided by 10 in each iteration, reducing one digit at a time)
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int reverseNumber(int n) {

        int reverse = 0;

        while(n != 0){

            int t = n % 10;

            reverse = (reverse * 10) + t;

            n /= 10;

        }

        return reverse;
    }
};