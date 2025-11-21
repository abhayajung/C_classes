#include<stdio.h>
void main()
{
    // WAP to read a character and decide wheather it is vowel or consonant.
    // Also display the character. 
    // Perform the task using getchar and putchar function 
    char x;
    int is_vowel=0;
    printf("Enter a character:");
    x=getchar();
    char vowel[10]={'a','e','i','o','u','A','E','I','O','U'};
    for(int i=0;i<10;i++)
    {
       if(x==vowel[i])
       is_vowel=1;
    }
    if(is_vowel)
    {
        printf("%c is a vowel character",x);
    }
    else{
        printf("%c is a consonant character",x);
    }
}


