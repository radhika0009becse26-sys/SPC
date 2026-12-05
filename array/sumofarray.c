#include <stdio.h>
int main(){
    int sum=0;
    int myarray[] = {2,4,5,733,23,67,45,54,26};
    int length = sizeof(myarray)/sizeof(myarray[0]);
    for(int i=0;i<length;i++){
        sum = sum + myarray[i];

    }
    printf("%d",sum);
}



