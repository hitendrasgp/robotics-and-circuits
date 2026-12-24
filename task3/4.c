#include <stdio.h>
void main(){
    int a,b,i,x,flag;
    printf("Enter the numbers :");
    scanf("%d %d",&a,&b);
    x=a+1;
    printf("prime numbers b/w %d and %d are :",a,b);
    while(x<b){
        flag = 0;
        i = 2;
        for(;i<x;i++){
            if(x%i==0){
                flag = 1;
                break;}}
        if(flag==0){
            printf("%d ",x);}
        x++;}
}