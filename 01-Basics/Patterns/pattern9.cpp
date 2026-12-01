
/*
Problem: Print an upper pyramid followed by an inverted pyramid.
Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
The first loop prints the upper centered pyramid, where each row
contains 2*i+1 stars and n-i-1 spaces on both sides.

The second loop prints the lower inverted pyramid, where each row
contains 2*(n-i)-1 stars and i spaces on both sides.

The widest row is printed by both loops, so this is a double
pyramid rather than a continuous diamond.

Output (for n = 4):
   *
  ***
 *****
*******
*******
 *****
  ***
   *

Time Complexity:
O(n^2)

Space Complexity:
O(1)

Key Learning:
The widest row is printed twice when the two loops meet, so an
ordinary diamond needs separate boundary handling for that row.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n = 4;

    // Print the upper centered pyramid.
    for(int i=0; i<n; i++){

        for(int j=0; j<n-i-1; j++){
            cout<<" ";
        }

        for(int j=0; j<2*i+1; j++){
            cout<<"*";
        }
        for(int j=0; j<n-i-1; j++){
            cout<<" ";
        }

        cout<<endl;
    }

    // Print the lower inverted pyramid.
    for(int i=0; i<n; i++){


        for(int j = 0; j<i; j++){
            cout<<" ";
        }

        for(int j = 0 ; j < 2*(n-i)-1; j++){
            cout<<"*";
        }

        for(int j = 0; j<i; j++){
            cout<<" ";
        }

        cout<<endl;

    }


    return 0;
}
