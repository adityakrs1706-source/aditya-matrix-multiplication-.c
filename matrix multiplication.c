#include<stdio.h>
int main(){
    int r1,c1,r2,c2,i,j,k;
    printf("Enter the number of rows and columns of first matrix: ");
    scanf("%d %d",&r1,&c1);
    printf("Enter the number of rows and columns of second matrix: ");
    scanf("%d %d",&r2,&c2);
    int a[r1][c1],b[r2][c2],c[10][10];
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            printf("Enter the element of first matrix: ");
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<r2;i++){
        for(j=0;j<c2;j++){
            printf("Enter the element of second matrix: ");
            scanf("%d",&b[i][j]);
        }
    }
    //matrix multiplication
    for(i=0;i<r1;i++){
        for(j=0;j<c2;j++){
            c[i][j]=0;
            for(k=0;k<c1;k++){
                c[i][j]=c[i][j]+a[i][k]*b[k][j];
            }
        }
    }
    for(i=0;i<r1;i++){
        for(j=0;j<c2;j++){
            printf("%d \t",c[i][j]);
        }
        printf("\n");
    }
    return 0;
}