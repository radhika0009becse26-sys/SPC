#include <stdio.h>
int main(){
    int twod[3][4]={
                    {23,34,51,56},
                    {19,71,95,94},
                    {29,51,35,74},
                    };
        for(int i=0;i<=2;i++){
        for(int j=0;j<=3;j++){
            printf("[%d,%d][%d] ",i,j,twod[i][j]);
        }
        printf("\n");
    }
}
