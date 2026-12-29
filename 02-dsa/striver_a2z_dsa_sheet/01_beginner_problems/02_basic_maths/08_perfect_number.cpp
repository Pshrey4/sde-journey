// Algorithm: Check for Perfect Number

// Approach:
// Iterate from 2 to sqrt(n) and check for divisors.
// If i divides n, add both i and n/i to sum, avoiding double-counting when i == n/i.
// Compare the sum of proper divisors with n and return the result.

// Time Complexity: O(√n) (The loop checks potential divisors only up to the square root of n)
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPerfect(int n) {

        if(n <= 1){
            return false;
        }

        int sum = 1;

        for(int i=2; i<=sqrt(n); i++){

            if(n % i == 0){
                sum += i;

                if(i != n/i){
                    sum += (n / i);
                }
            }

        }

        return sum == n;
    }
};