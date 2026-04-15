#include <stdio.h>

int main(void) {
    int num1, num2;
    // Ask the user for two input......
    printf("Enter two numbers: between -1000 and 1000\n");
    scanf("%d %d", &num1, &num2);

    // Check if first number is between -200 and 300
    if (num1 >= -200 && num1 <= 300) {
        printf("First number is between -200 and 300\n");
    } else {
        printf("First number is NOT between -200 and 300\n");
    }

    // Check if second number is < -400 OR > 400
    if (num2 < -400 || num2 > 400) {
        printf("Second number is less than -400 or greater than 400\n");
    } else {
        printf("Second number is between -400 and 400\n");
    }


    // check if the first number is NOT positive........
    if (!(num1 > 0)) {
        //        // true num1 is less than zero same as (num1 < 0)
        printf("first number is NOT positive:\n");
    } else if (num1 == 0) {
        printf("First number is zero\n");
    } else {
        printf("first number is positive:\n");
    }
    //check if first number is a Non - zero EVEN number
    // check if num1 is divisible by 2
    if ((num1 % 2) == 0 && num1 != 0) { // % math finds the remainder
        // the num1 is EVEN
        printf("First number is a non-zero even number\n");
    } else if (num1 == 0) {
        // it is Zero
        printf("First number is zero\n");
    } else {
        // it is ODD
        printf("First number is odd\n");

        return 0;
    }
}