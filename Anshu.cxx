#include<stdio.h>
int main()
{
    int a,b;
    
    printf("enter a");
    scanf("%d", &a);
    printf("enter b");
    scanf("%d", &b);
    if (a==b+2) {
    printf("true");
    }
    else{
        printf("wrong");
    }
    return 0;
};