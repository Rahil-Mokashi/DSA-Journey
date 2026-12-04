
/*
Problem: Print an upper star pyramid followed by an inverted star
pyramid, including the widest row in both halves.

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
The first loop prints rows with 2*i+1 stars and n-i-1 spaces on
each side. The second prints rows with 2*(n-i)-1 stars and i
spaces on each side. Both loops print the widest row.

Output (for n = 4):
   *
  ***
 *****
*******
*******
 *****
  ***
   *

Time Complexity: O(n^2)
Space Complexity: O(1)

Key Learning:
The two halves are separate pyramids; omitting the repeated widest
row would produce a different pattern.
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
