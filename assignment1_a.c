#include <stdio.h>
/*Snippet A-syntax error fixed
1.missing semicolon after "int age"
2.scanf needs the address of variable :&age */

int main()
{
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Your age is %d\n", age);
    return 0;
}