// Program 11: Convert Celsius to Fahrenheit
#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    printf("%.2f Celsius = %.2f Fahrenheit\n", celsius, fahrenheit);
    return 0;
}


// Program 12: Convert Fahrenheit to Celsius
#include <stdio.h>
int main() {
    float fahrenheit, celsius;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    celsius = (fahrenheit - 32.0) * 5.0 / 9.0;

    printf("%.2f Fahrenheit = %.2f Celsius\n", fahrenheit, celsius);
    return 0;
}


// Program 13: Convert Days into Years, Months, and Days
#include <stdio.h>
int main()
{
    
    int total_Days, years, months, days, remaining;

    printf("Enter total number of days: ");
    scanf("%d", &total_Days);

    years = total_Days / 365;
    remaining = total_Days % 365;
    months = remaining / 30;
    days = remaining % 30;

    printf("%d days = %d year, %d month, and %d day\n",
           total_Days, years, months, days);
    return 0;
    
}


// Program 14: Find the ASCII Value of a Character
#include <stdio.h>
int main() {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);
    printf("The ASCII value of '%c' is %d\n", ch, ch);
    return 0;
}


//Converts an uppercase character to lowercase using ASCII
#include <stdio.h>

int main() {
    char ch;
    printf("Enter an uppercase character (A-Z): ");
    scanf(" %c", &ch);

    if (ch >= 'A' && ch <= 'Z') {
        ch = ch + 32;
        printf("Lowercase character: %c\n", ch);
    } else {
        printf("Invalid input! Please enter an uppercase letter (A-Z).\n");
    }

    return 0;
}


// Program 16: Calculate the Average of Three Numbers
#include <stdio.h>

int main() {
    float num1, num2, num3, average;

    printf("Enter three numbers: ");
    scanf("%f %f %f", &num1, &num2, &num3);
    average = (num1 + num2 + num3) / 3.0;

    printf("Average = %.2f\n", average);
    return 0;
}

// Program 17: Find the Last Digit of a Number
#include <stdio.h>

int main() {
    int num, last_digit;
    printf("Enter an integer: ");
    scanf("%d", &num);

    last_digit = num % 10;
    if (last_digit < 0) {
        last_digit = -last_digit;
    }

    printf("The last digit of %d is %d\n", num, last_digit);
    return 0;
}
