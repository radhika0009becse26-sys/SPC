#include <stdio.h>
int main()
{
    int age;
    char citizen;
    scanf("%d %c",&age,&citizen);
    if(age>=18)
    {
        if(citizen =='Y' || citizen =='y')
    {
        printf("Eligible to vote");
    }
    else
    {
        printf("Not eligible to vote");
    }
}
else{
    printf("Not eligible to vote");
}
}
