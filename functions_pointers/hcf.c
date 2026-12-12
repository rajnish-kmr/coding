#include <stdio.h>
int min(int a, int b){
    if (a<b) return a;
    else return b;
}
int gcd(int a, int b){
    int hcf;
    // for (int i=1; i<=min(a,b); i++){
    //     if (a%i==0 && b%i==0){
    //         hcf = i;
    //     }
    // }
    // return hcf;
    for (int i=min(a,b); i>=1; i--){
        if (a%i==0 && b%i==0){
            hcf = i;
            break;
        }
    }
    return hcf;
}
int main (){
    int a,b;
    printf ("Enter two Numbers : ");
    scanf ("%d %d",&a,&b);
    printf ("Your Number is : %d %d\n",a,b);
    int hcf = gcd(a,b);
    printf ("hcf/gcd of %d and %d is %d\n",a,b,hcf);

    return 0;
}
