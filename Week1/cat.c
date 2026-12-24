#include <cs50.h>
#include<stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    do
    {
        string answer = get_string("Enter a number: ");
        n = atoi(answer); // convert string to integer
        if (n <= 0 )
        {
            printf("You entered value: %i This is invalid input\n", n);
        }
    }
    while (false);
    {
        if (n > 0)
        {
            for (int i = 0; i < n; i++)
            {
                printf("Meow\n");
            }
        }
    }
}
    //int i = 1;
    // for (i = 1; i <= 3; i++)
    // {
    //     printf("Meow %i\n", i);
    // }
    // while(i <= 3)
    // {
    //     printf("Meow %i\n", i);
    //     i++;
    // }
    // while(true)
    // {
    //     printf("Meow %i\n", i);
    //     i++; 
    // }
    // do
    // {
    //     printf("Meow %i\n", i);
    //     i++;
    // }
    // while(i <= 3);