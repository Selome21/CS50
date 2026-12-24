#include <cs50.h>
#include <stdio.h>
//errors
void print_column(int height);
int main(void)
{
    int h =get_int("Height: ");
    print_column(h);
    // string name = get_string("name: ");
    // printf("Hello, World! %S\n", name);
}
void print_column(int height)
{
    for (int i=0;i<=height;i++) 
    {
        printf("#\n");
    }
}