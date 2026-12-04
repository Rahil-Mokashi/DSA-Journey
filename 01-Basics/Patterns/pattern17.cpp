/*
Problem: Print a centered alphabet pyramid whose rows increase
from A to a row's final letter and then decrease back to A.

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
The current loops use i from 1 through n, print i+1 increasing
letters followed by i decreasing letters, and print max(n-i-2, 0)
leading spaces. These bounds are one position beyond the intended
pattern, so the current output differs from the problem.

Current output (for n = 4):
 ABA
ABCBA
ABCDCBA
ABCDEDCBA

Time Complexity: O(n^2)
Space Complexity: O(1)

Key Learning:
Aligning row indexing with the letter count and indentation is
necessary to produce a centered alphabet pyramid.
*/

#include <bits/stdc++.h>
using namespace std;

int main(){


    int n= 4;
    char ch = 'A';

    for(int i = 1; i <= n; i++){
        for(int j = 1; j<n-i-1; j++){
            cout<<" ";
        }

        //Increasing letters
        for (char ch = 'A'; ch <= 'A' + i; ch++) {
            cout << ch;
        }

        // Decreasing letters
        for (char ch = 'A' + i - 1; ch >= 'A'; ch--) {
            cout << ch;
        }
        cout<<endl;
    }
    return 0;
}
