// Algorithm: Count of Odd Numbers in Array

// Approach:
// Traverse the array and check whether each element is odd.
// If an element is odd, increment count.
// Return the final count.

// Time Complexity: O(n) (The loop visits each of the n array elements once)
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution{
public:
    int countOdd(int arr[], int n){

        int count = 0;

        for(int i=0; i<n; i++){

            if(arr[i] % 2 != 0){
                count++;
            }

        }

        return count;  
    }
};
