/*
Problem: Print n rows of numbers, starting with 1 through n and
shortening each successive row by one number.

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
For each 1-indexed row i, print the sequence from 1 through n-i+1.

Output (for n = 6):
123456
12345
1234
123
12
1

Time Complexity: O(n^2)
Space Complexity: O(1)

Key Learning:
Using n-i+1 as the inner-loop bound shortens each row as i grows.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n = 6;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n-i+1; j++){
            cout<<j;
        }
        cout << endl;
    }


    return 0;
}
