
/*
Problem: Count the digits in a positive integer n.

Examples:
Input: n = 4
Output: 1

Input: n = 14
Output: 2

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/

Approach:
Repeatedly divide n by 10 and increment the count once for each
removed digit. The current loop assumes n is positive; for n = 0,
it would report 0 rather than 1.

Output (for the n = 7789344 in main):
4
4
3
9
8
7
7
The count is: 7

Time Complexity: O(d), where d is the number of digits in n.
Space Complexity: O(1)

Key Learning:
Integer division by 10 removes one decimal digit at a time.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 7789344;
    int count = 0;

    for(int i=0; n!=0; i++){
        int digit = n % 10;
        cout<<digit<<endl;
        count = count + 1;
        n = n / 10;
    }
    cout<<"The count is: "<<count<<endl;

    return 0;
}
