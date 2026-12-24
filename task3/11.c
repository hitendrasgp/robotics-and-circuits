#include <stdio.h>
void main(){
    int i,j,n,k,temp;
    char b;
    printf("Enter the number of elements in the array:");
    scanf("%d",&n);
    int a[n];
    printf("Enter the elements in array:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);}
    printf("Enter by how much you want to rotate the elements in the array:");
    scanf("%d",&k);
    printf("Enter the direction :");
    scanf(" %c",&b);
    if(b =='r'){
        for(i=1;i<=k;i++){
            temp = a[n-1];
            for (j=n-1; j>0; j--){
                a[j] = a[j-1];}
            a[0] = temp;}}
    if(b =='l'){
        for(i=1;i<=k;i++){
            temp = a[0];
            for(j=0;j<n-1;j++){
                a[j] = a[j+ 1];}
            a[n - 1] = temp;}}
    printf("rotated array:");
    for(i=0;i<n;i++){
        printf("%d ",a[i]);}
}