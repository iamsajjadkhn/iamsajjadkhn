#include <stdio.h>

int main(void)
{
    int age = 18;
    float height = 5.7f;
    char grade = 'A';

    printf("Age: %d\n", age);
    printf("Height: %.1f\n", height);
    printf("Grade: %c\n", grade);

    int number;
    printf("\nEnter an integer: ");
    scanf("%d", &number);

    printf("You entered: %d\n", number);

    return 0;
}
