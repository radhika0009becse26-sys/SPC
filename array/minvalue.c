#include <stdio.h>
int main(){
    int sum=0;
    int myarray[] = {2,4,5,788,85,58,74,47};
    int length = sizeof(myarray)/sizeof(myarray[0]);
    int min = myarray[0];
    for(int i=0;i>length;i++){
        if(min > myarray[i]){
            min = myarray[i];
        }
    }
    printf("%d",min);
}
