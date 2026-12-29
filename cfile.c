// =======================================================
// Program 11: Convert Celsius to Fahrenheit
// =======================================================
#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    // Input temperature in Celsius
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    // Formula: F = (C * 9 / 5) + 32
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    printf("%.2f Celsius = %.2f Fahrenheit\n", celsius, fahrenheit);
    return 0;
}


// =======================================================
// Program 12: Convert Fahrenheit to Celsius
// =======================================================
#include <stdio.h>

int main() {
    float fahrenheit, celsius;

    // Input temperature in Fahrenheit
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    // Formula: C = (F - 32) * 5 / 9
    celsius = (fahrenheit - 32.0) * 5.0 / 9.0;

    printf("%.2f Fahrenheit = %.2f Celsius\n", fahrenheit, celsius);
    return 0;
}


// =======================================================
// Program 13: Convert Days into Years, Months, and Days
// =======================================================
#include <stdio.h>

int main() {
    int total_days, years, months, days, remaining;

    // Input total number of days (Assumes 1 year = 365 days, 1 month = 30 days)
    printf("Enter total number of days: ");
    scanf("%d", &total_days);

    years = total_days / 365;
    remaining = total_days % 365;
    months = remaining / 30;
    days = remaining % 30;

    printf("%d days = %d year(s), %d month(s), and %d day(s)\n",
           total_days, years, months, days);
    return 0;
}


// =======================================================
// Program 14: Find the ASCII Value of a Character
// =======================================================
#include <stdio.h>

int main() {
    char ch;

    // Input a single character
    printf("Enter a character: ");
    scanf(" %c", &ch);

    // Printing a char with %d displays its ASCII value
    printf("The ASCII value of '%c' is %d\n", ch, ch);
    return 0;
}


// =======================================================
// Program 15: Convert an Uppercase Character into Lowercase
// =======================================================
#include <stdio.h>

int main() {
    char ch;

    // Input an uppercase character
    printf("Enter an uppercase character (A-Z): ");
    scanf(" %c", &ch);

    // Shift by +32 in ASCII if uppercase
    if (ch >= 'A' && ch <= 'Z') {
        ch = ch + 32;
        printf("Lowercase character: %c\n", ch);
    } else {
        printf("Invalid input! Please enter an uppercase letter (A-Z).\n");
    }

    return 0;
}


// =======================================================
// Program 16: Calculate the Average of Three Numbers
// =======================================================
#include <stdio.h>

int main() {
    float num1, num2, num3, average;

    // Input three numbers
    printf("Enter three numbers: ");
    scanf("%f %f %f", &num1, &num2, &num3);

    // Compute average
    average = (num1 + num2 + num3) / 3.0;

    printf("Average = %.2f\n", average);
    return 0;
}


// =======================================================
// Program 17: Find the Last Digit of a Number
// =======================================================
#include <stdio.h>

int main() {
    int num, last_digit;

    // Input an integer
    printf("Enter an integer: ");
    scanf("%d", &num);

    // Use modulo 10 to extract the last digit
    last_digit = num % 10;

    // Handle negative numbers so the digit is displayed positively
    if (last_digit < 0) {
        last_digit = -last_digit;
    }

    printf("The last digit of %d is %d\n", num, last_digit);
    return 0;
}