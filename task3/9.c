#include <stdio.h>
void main(){
    int m,n,i,j,flag=1;
    printf("Enter the number of rows and columns:");
    scanf("%d %d",&m,&n);
    if(m!=n){
        printf("Not symmetric");
    }
    int a[m][n];
    printf("Enter the elements :");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);}}
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            if(a[i][j]!=a[j][i]){
                flag = 0;
            }}}
    if(flag == 0) printf("not symmetric");
    else printf("It's symmetric");
}