#include <stdio.h>
int main(){
    int row,column,i=0,j=0,matrix1[110][110],matrix2[110][110],summatrix[110][110];
    scanf("%d %d",&row,&column);
    for (i=0;i<row;i++){
        for(j=0;j<column;j++){
            scanf("%d",&matrix1[i][j]);
        }
    }
    for (i=0;i<row;i++){
        for(j=0;j<column;j++){
            scanf("%d",&matrix2[i][j]);
        }
    }
    for(i=0;i<row;i++) {
        for(j=0;j<column;j++){
           summatrix[i][j]=matrix1[i][j] + matrix2[i][j];
        }
    }
    for(i=0;i<row;i++) {
        for(j=0;j<column;j++){
           printf("%d ", summatrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}