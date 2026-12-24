#include <stdio.h>
void main(){
    float a,b,c;
    printf("Enter sides :");
    scanf("%f %f %f",&a,&b,&c);
    if(a*a + b*b == c*c){
        printf("It's a right angle triangle");}
    else printf("It's not a right angle triangle");
}