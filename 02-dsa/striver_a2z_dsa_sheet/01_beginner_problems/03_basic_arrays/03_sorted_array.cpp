// Algorithm: Check if the Array is Sorted I

// Approach:
// Traverse the array and compare each element with the next element.
// If the current element is greater than the next element, return false.
// If no such pair is found, return true.

// Time Complexity: O(n) (In the worst case, the loop checks all adjacent element pairs)
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool arraySortedOrNot(int arr[], int n) {

        for(int i=0; i<n-1; i++){

            if(arr[i] > arr[i+1]){
                return false;
            }

        }

        return true;
    }
};

