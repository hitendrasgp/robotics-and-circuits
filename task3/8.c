#include <stdio.h>
void main(){
    int i,j,k,m,n,l,count=0;
    printf("Enter the number of elements in both arrays:");
    scanf("%d %d",&m,&n);
    int a[m],b[n],c[m+n],d[m+n];
    printf("Enter elements in first array:");
    for(i=0;i<m;i++){
        scanf("%d",&a[i]);}
    printf("Enter elements in second array:");
    for(i=0;i<n;i++){
        scanf("%d",&b[i]);}
    for(i=0;i<m;i++){
        c[i] = a[i];}
    for(i=0;i<n;i++){
        c[m+i] = b[i];}
    l = m+n;
    for(i=0;i<l;i++){
        for(j=i+1;j<l;j++){
        if(c[i]==c[j]){
            l =l-1;
            for(k=j;k<l;k++){
                c[k]=c[k+1];}}}}
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            if(a[i]==b[j]){
                d[count]=a[i];
                count++;}}}
    printf("union:\n");
    for(i=0;i<l;i++){
        printf("%d ",c[i]);} 
    printf("\nintersection:\n");
    for(i=0;i<count;i++){
        printf("%d ",d[i]);} 
}
