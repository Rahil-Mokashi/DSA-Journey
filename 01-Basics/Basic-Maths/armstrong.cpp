
/*
Problem: Determine whether a non-negative integer is an Armstrong
number. A number is Armstrong when the sum of its digits, each
raised to the number of digits, equals the original number.

Examples:
Input: n = 153
Output: true

Input: n = 123
Output: false

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/

Approach:
Count the digits, then extract each digit and add digit^count to
a running sum. Compare that sum with the original number.

Output (for n = 153):
true

Time Complexity: O(d), where d is the number of digits in n.
Space Complexity: O(1)

Key Learning:
The exponent is the total number of digits, not the digit's
position in the number.
*/

#include <bits/stdc++.h>
#include <cmath>
using namespace std;

int main(){

    int n = 153;
    int no = n;
    int num = n;
    int count = 0;
    int armno = 0;

    for(int i = 0; n!=0; i++){
        count = count + 1;
        n = n / 10;
    }

    for(int i = 0; no!=0; i++){
        int digit = no % 10;
        armno = armno + static_cast<int>(pow(digit, count));
        no = no / 10;
    }

    if(num == armno){
        cout<<"true"<<endl;
    }
    else
        cout<<"false"<<endl;

    return 0;
}