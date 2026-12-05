#include <stdio.h>
int main (){
    int a = 5; 
    int* x = &a;
    *x =8; // pointers se a ka value bhi change kar sakte hai
    printf ("%p\n",&a); //  address of a 
    printf ("%p\n",&x); // address of x
    printf ("%d\n",a);
    return 0;
}