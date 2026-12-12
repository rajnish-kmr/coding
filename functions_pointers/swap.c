// Swap two Numbers using pass by reference
#include <stdio.h>
void swap(int *x, int* y){
    int temp;
    temp =*x;
    *x=*y;
    *y=temp;
    return ;
}
int main (){
    int a;
    printf ("Enter a Number : ");
    scanf ("%d",&a);
     int b;
    printf ("Enter a Number : ");
    scanf ("%d",&b);
    printf ("Your Number is : %d %d\n",a,b);
    swap (&a,&b);
    printf ("Swap is : %d %d\n",a,b);
    return 0;
}