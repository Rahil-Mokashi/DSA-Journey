
/*
Problem: Reverse the digits of a non-negative integer n.

Example:
Input: n = 145
Output: 541

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/

Approach:
Repeatedly extract the last digit with n % 10, append it to the
reversed value, and remove it from n by dividing n by 10.

Output (for n = 772):
The reverse of 772 is: 277

Time Complexity: O(d), where d is the number of digits in n.
Space Complexity: O(1)

Key Learning:
Multiplying the accumulated value by 10 shifts its digits left
before the next extracted digit is appended.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 772;
    int no = n;
    int reverse = 0;

    for(int i=0; n!=0; i++){
        int digit = n % 10;
        reverse = reverse*10 + digit;
        n = n / 10;

    }

    cout<<"The reverse of "<<no<<" is: "<<reverse<<endl;

    return 0;
}
