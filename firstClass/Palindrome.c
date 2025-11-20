#include <stdio.h>

int main() {
    int number, original, reversed = 0, remainder;

    printf("Enter a number: ");
    scanf("%d", &number);

    // Handle negative numbers
    if(number < 0){
        printf("Negative numbers cannot be palindrome.\n");
        return 0;
    }

    original = number;

    // Reverse the number
    while(number != 0){
        remainder = number % 10;
        reversed = reversed * 10 + remainder;
        number /= 10;
    }

    // Check if original equals reversed
    if(original == reversed){
        printf("%d is a palindrome.\n", original);
    } else {
        printf("%d is not a palindrome.\n", original);
    }

    return 0;
}

