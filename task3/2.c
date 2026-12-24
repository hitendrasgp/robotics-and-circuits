#include <stdio.h>
void main(){
    int a;
    printf("Enter ur yr:");
    scanf("%d",&a);
    if(a%400==0 || a%4==0 && a%100!=0){
        printf("It's a leap year");
    }
    else printf("It's not a leap yr");
}