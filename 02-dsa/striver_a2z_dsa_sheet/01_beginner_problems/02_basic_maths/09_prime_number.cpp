// Algorithm: Check for Prime Number

// Approach:
// If n is 1, return false because 1 is not a prime number.
// Iterate from 2 to sqrt(n) and check for divisors.
// If any number divides n completely, return false.
// If no divisors are found, return true.


// Time Complexity: O(√n) (The loop checks potential divisors only up to the square root of n)
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPrime(int n) {

        if(n == 1){
            return false;
        }
        
        for(int i=2; i<=sqrt(n); i++){

            if(n % i == 0){
                return false;
            }

        }

        return true;
    }
};