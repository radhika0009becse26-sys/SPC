#include <stdio.h>
int main()
{
    int scope=1;
    switch(scope)
    {
        case 1:
        printf("Login");

        case 2:
        printf("Registration");
        break;

        case 3:
        printf("Dashboard");
        break;

        case 4:
        printf("Logout");
        break;

        default:
        printf("Print between 1 to 4");
        break;
    }
}
