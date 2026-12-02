/* #include <stdio.h>
int main(){
    int a = 10;
    int b = 20;
    printf("Total is %d", a+b);
    return 0;
} */

#include <stdio.h>
int main(){
    int a;
    int b;
    printf("Enter 1st number: ");
    scanf("%d", &a);

    printf("Enter 2nd number: ");
    scanf("%d", &b);

    printf("Total is %d", a*b);
    return 0;

}