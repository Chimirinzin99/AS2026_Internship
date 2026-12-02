/* #include <stdio.h>
int main(){
    int age=10;

    if (age >= 10){
        printf("YES");
    }

    return 0;

} */

/* #include <stdio.h>
int main(){
    int age=18;

    if  (age >= 18){
        printf("You can vote");

    } else {
        printf("You cannot vote");
    }
    return 0;
} */

/* #include <stdio.h>
int main(){
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    if (age >= 18) {
        printf("You can vote");
    }
    else {
        printf("Your not elgible to vote");

    }
    return 0;

} */

/* #include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num>=0){
        printf("It is a positive Number");

    }
    else {
        printf("Its a negeative Number");
    }

    return 0;
} */

#include <stdio.h>
int main (){
    float mark;
    printf("Enter your Mark: ");
    scanf("%f", &mark);

    if (mark>=90){
        printf("A");
    }
    else if (mark>= 70){
        printf("B");
    }
    else if (mark>= 60){
        printf("C");
    }
    else {
        printf("D");
    }
    return 0;
}