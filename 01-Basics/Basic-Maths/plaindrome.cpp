
/*
Problem: Determine whether a non-negative integer n reads the same
forwards and backwards.

Examples:
Input: n = 121
Output: 121 is a Palindrome!

Input: n = 123
Output: 123 is not a Palindrome!

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/

Approach:
Keep a copy of n, reverse its digits, then compare the reversed
value with the original.

Time Complexity: O(d), where d is the number of digits in n.
Space Complexity: O(1)

Key Learning:
A non-negative number is a palindrome exactly when its digit
reversal equals the original number.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 121;
    int no = n;
    int reverse = 0;

    for(int i=0; n!=0; i++){
        int digit = n % 10;
        reverse = reverse*10 + digit;
        n = n / 10;

    }
    if(reverse == no)
        cout<<no<<" is a Palindrome!";
    else
        cout<<no<<" is not a Palindrome!";

    return 0;
}
