/*
Problem: Print an inverted centered star pyramid.
Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
For each row i (0-indexed), print i leading spaces, then
2*(n-i)-1 stars, and finally i trailing spaces. The number
of stars decreases from 2*n-1 to 1 while the spaces increase
from 0 to n-1.

Output (for n = 4):
*******
 *****
  ***
   *

Time Complexity:
O(n^2)

Space Complexity:
O(1)

Key Learning:
The pattern reverses the regular pyramid: spaces increase and
star counts decrease as the row index increases.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n = 4;

    for(int i = 0; i<n; i++){

        // Leading spaces
        for(int j=0; j<i; j++){
            cout<<" ";
        }

        // Decreasing odd number of stars
        for(int j=0; j<2*(n-i)-1; j++){
            cout<<"*";
        }

        // Trailing spaces
        for(int j=0; j<i; j++){
            cout<<" ";
        }

        cout<<endl;
    }


    return 0;
}
