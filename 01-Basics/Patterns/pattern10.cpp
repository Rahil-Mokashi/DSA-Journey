
/*
Problem: Print rows of stars that grow from one to n stars, then
shrink back to one star.

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
Iterate over 2*n-1 rows. Use the row index as the star count in
the first half and 2*n-i in the second half.

Output (for n = 4):
*
**
***
****
***
**
*

Time Complexity: O(n^2)
Space Complexity: O(1)

Key Learning:
One loop and a conditional can describe both the increasing and
decreasing halves of the pattern.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n = 4;

    for(int i=1; i<=2*n-1; i++){
        int stars = i;

        if(i>n){
            stars = 2*n-i;
        }
        for(int j=1; j<=stars; j++){
            cout<<"*";
        }
        cout<<endl;
    }


    return 0;
}
