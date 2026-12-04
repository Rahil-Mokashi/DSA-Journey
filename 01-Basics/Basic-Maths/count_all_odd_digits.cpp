
/*
Problem: Count the odd digits in a non-negative integer n.

Examples:
Input: n = 4
Output: 0

Input: n = 145
Output: 2

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/

Approach:
Extract each digit with n % 10, increment the count if it is odd,
and remove it by dividing n by 10.

Output (for n = 778923425):
The count is of odd digits in 778923425 is: 5

Time Complexity: O(d), where d is the number of digits in n.
Space Complexity: O(1)

Key Learning:
The parity test digit % 2 != 0 identifies odd digits as the
number is processed from right to left.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 778923425;
    int no = n;
    int count = 0;

    for(int i=0; n!=0; i++){
        int digit = n % 10;
        // cout<<digit<<endl;
        if(digit%2 != 0)
            count = count + 1;
        n = n / 10;
    }
    cout<<"The count is of odd digits in "<<no<<" is: "<<count<<endl;

    return 0;
}
