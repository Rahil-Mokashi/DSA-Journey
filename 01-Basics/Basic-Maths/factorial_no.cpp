
/*
Problem: Compute n! for a non-negative integer n, where n! is the
product of all positive integers from 1 through n and 0! = 1.

Example:
Input: n = 4
Output: 24

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/

Approach:
Start the product at 1 and multiply it by each integer from 1
through n.

Output (for n = 2):
The factorial of 2 is 2

Time Complexity: O(n)
Space Complexity: O(1)

Key Learning:
An iterative product naturally handles 0! because the loop does
not run and the initial result remains 1.
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 2;
    int fact = 1;

    for(int i = 1; i<=n; i++){
        fact = fact * i;
    }

    cout<<"The factorial of "<<n<<" is "<<fact<<endl;



    return 0;
}