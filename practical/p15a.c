#include <stdio.h> 
 
int main() 
{ 
    char ch; 
 
    printf("Enter an alphabet: ");     scanf(" %c", &ch); 
 
    switch(ch) 
    {         case 'a':         case 'e':         case 'i':         case 'o':         case 'u':         case 'A':         case 'E':         case 'I':         case 'O':         case 'U':             printf("It is a Vowel");             break; 
 
        default: 
            if ((ch >= 'a' && ch <= 'z') ||                 (ch >= 'A' && ch <= 'Z'))                 printf("It is a Consonant");             else                 printf("Invalid input"); 
    } 
 
    return 0; 
}
 
