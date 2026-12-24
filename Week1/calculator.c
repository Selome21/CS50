#include <cs50.h>
#include<stdio.h>

int main(void)
{
    int x = get_int("Enter a number: ");
    int y = get_int("Enter another number: ");
    int sum = x + y;
    printf("The sum is: %i\n", sum);

    int multiply = x * y;
    printf("The product is: %i\n", multiply);

    int difference = x - y;
    printf("The difference is: %i\n", difference);
    float divide = x / y;
    printf("The quotient is: %i\n", divide);
    int remainder = x % y;
    printf("The remainder is: %i\n", remainder);    

    int dollar = 1;
    while (true)
    {
        char c = get_char("here's a $%i\n wanna double it? ", dollar);
        if (c == 'y')
        {
            dollar *= 2;
        }
        else
        {
            break;
        }
    }
}