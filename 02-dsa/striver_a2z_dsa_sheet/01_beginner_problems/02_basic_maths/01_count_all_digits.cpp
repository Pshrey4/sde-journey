// Algorithm: Count All Digits of a Number

// Approach:
// Use a do-while loop to repeatedly divide the number by 10.
// Increment the digit counter after each division.
// The do-while loop ensures that n = 0 is also handled,
// as the loop executes at least once.

// Time Complexity: O(logn) (The number is divided by 10 in each iteration, reducing one digit at a time)
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countDigit(int n) {

        int digit = 0;

        do{
            digit++;

            n /= 10;

        } while(n != 0);

        return digit;       

    }
};