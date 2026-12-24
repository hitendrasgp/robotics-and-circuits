#include <stdio.h>
void main(){
    int i,j,n,min,temp;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    int a[n];
    printf("Enter elements in array:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);}
    for (i=0; i<n-1;i++) {
        min = i;
        for (j=i+1;j<n;j++) {
            if (a[j]<a[min]) {
                min=j;}}
        if (min!=i) {
            temp = a[i];
            a[i] = a[min];
            a[min] = temp;}}
    printf("smallest element = %d\n",a[0]);
    printf("largest element = %d",a[n-1]);
        }