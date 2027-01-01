// Algorithm: Reverse an Array

// Approach:
// Use two pointers to swap the first and last elements.
// Move towards the center, swapping corresponding elements.
// Stop when the pointers meet or cross.

// Time Complexity: O(n) (The loop performs n/2 swaps)
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution{
public:
    void reverse(int arr[], int n){

        for(int i=0; i<n/2; i++){
            int temp = arr[i];

            arr[i] = arr[n-1-i];

            arr[n-1-i] = temp;
        }
        
    }
};
