// Swap two Numbers without using a third variable
#include <stdio.h>
int main (){
    int a;
    printf ("Enter a Number : ");
    scanf ("%d",&a);
     int b;
    printf ("Enter a Number : ");
    scanf ("%d",&b);
    printf ("Yoour Number is : %d %d\n",a,b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf ("Swap is : %d %d\n",a,b);
    return 0;
}