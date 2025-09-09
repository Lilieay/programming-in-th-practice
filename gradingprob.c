#include <stdio.h>
int main(){
    int a;
    int b;
    int c;
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);
    int calculate=a+b+c;
    if (calculate>=80){
        printf("A");
    } else if (calculate>=75)
    {
        printf("B+");

    }else if (calculate>=70)
    {
        printf("B");

    }else if (calculate>=65)
    {
        printf("C+");

    }else if (calculate>=60)
    {
        printf("C");

    }else if (calculate>=55)
    {
        printf("D+");

    }else if (calculate>=50)
    {
        printf("D");

    }else {
        printf("F");
    }
    
    return 0;
}