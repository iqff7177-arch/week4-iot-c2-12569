#include <stdio.h>

void app_main(void)
{
    int a =5;
    int *ptr = &a;
 printf("value of a: %d\n", a); // Output: value of a=5
 printf("address of a: %p\n", (void*)ptr);// Output the address of a (the value of ptr)
}