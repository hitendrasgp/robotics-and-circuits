#include <stdio.h>
void main(){
    int n,i,j,k,sum;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    int a[n];
    printf("Enter elements in first array:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);}
    printf("Enter desired sum");
    scanf("%d",&sum);
    for(i=0;i<n-2;i++){
        for(j=i+1;j<n-1;j++){
            for(k=j+1;k<n;k++){
                if(sum==a[i]+a[j]+a[k]){
                    printf("Triplets with sum %d : (%d,%d,%d)\n",sum,a[i],a[j],a[k]);}}}}
}