
/*
Problem: Print an increasing and then decreasing star pattern.
Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
Calculate the number of stars for each row in the combined range
from 1 to 2*n-1. Rows up to n increase; later rows decrease.

Output (for n = 4):
*
**
***
****
***
**
*

Time Complexity:
O(n^2)

Space Complexity:
O(1)

Key Learning:
The same formula can represent a complete increasing/decreasing
pattern using one loop and one conditional.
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
