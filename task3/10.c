#include <stdio.h>
#include <math.h>
int main() {
    int count=0,n,r,sum=0,x,p;
    printf("Enter the number: ");
    scanf("%d", &n);
    x=n;
    while(n>0){
        count++;
        n/=10;}
    n=x;
    while(n>0){
        r =n%10;
        p=1;
        for(int i=0;i<count;i++) p*=r;
        sum+=p;
        n=n/10;}
    if (x == sum) printf("It's an armstrong number\n");
    else printf("It's not an armstrong number\n");
    return 0;
}
