
/*
Problem: Find the largest digit in a non-negative integer n.

Examples:
Input: n = 874
Output: 8

Input: n = 123
Output: 3

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/

Approach:
Extract each digit with n % 10 and keep the greatest digit seen.
Remove the processed digit by dividing n by 10.

Output (for n = 874859):
The largest digit of 874859 is 9

Time Complexity: O(d), where d is the number of digits in n.
Space Complexity: O(1)

Key Learning:
Digit-by-digit comparison finds the maximum without storing the
digits in a separate collection.
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 874859;
    int no = n;
    int largest = 0;

    for(int i = 0; n!=0; i++){
        int a = n % 10;

        if(a > largest){
            largest = a;
        }

        n = n/10;
    }

    cout<<"The largest digit of "<<no<<" is "<<largest<<endl;

    return 0;
}