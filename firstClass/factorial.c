#include<stdio.h>
int main(){
    int number,result=1;
    printf("Enter a number of which you would like to have the factorial of:  ");
    scanf("%d",&number);
    for(int i=number;i>=1;i--){
        result=result*i;
    }
    printf("the factorial is %d",result);
    return 0;
}

