/*
 * Lesson 03: Operators in C
 * Topics: Arithmetic, Relational, Logical, Assignment,
 *         Increment and Decrement operators.
 */

#include <stdio.h>

int main(void)
{
    int a = 10;
    int b = 3;

    /* 1. Arithmetic operators */
    printf("=== Arithmetic Operators ===\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);  // Integer division
    printf("a %% b = %d\n", a % b); // Remainder

    /* 2. Relational operators: 1 means true, 0 means false */
    printf("\n=== Relational Operators ===\n");
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);
    printf("a > b : %d\n", a > b);
    printf("a < b : %d\n", a < b);
    printf("a >= b: %d\n", a >= b);
    printf("a <= b: %d\n", a <= b);

    /* 3. Logical operators */
    printf("\n=== Logical Operators ===\n");
    printf("(a > 5 && b < 5): %d\n", a > 5 && b < 5);
    printf("(a < 5 || b < 5): %d\n", a < 5 || b < 5);
    printf("!(a > b): %d\n", !(a > b));

    /* 4. Assignment operators */
    printf("\n=== Assignment Operators ===\n");
    int number = 10;

    number += 5;
    printf("After number += 5: %d\n", number);

    number -= 3;
    printf("After number -= 3: %d\n", number);

    number *= 2;
    printf("After number *= 2: %d\n", number);

    number /= 4;
    printf("After number /= 4: %d\n", number);

    number %= 3;
    printf("After number %%= 3: %d\n", number);

    /* 5. Increment and decrement */
    printf("\n=== Increment and Decrement ===\n");
    int count = 5;

    count++;
    printf("After count++: %d\n", count);

    count--;
    printf("After count--: %d\n", count);

    return 0;
}
