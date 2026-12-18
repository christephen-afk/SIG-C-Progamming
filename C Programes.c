
## Progam 1: Print Hello World
#include <stdio.h>
int main() 
{
    printf("Hello World\n");
    return 0;
}


## Program 2: Add two numbers
#include <stdio.h>
int main()
{
    int a, b, sum;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    sum = a + b;
    printf("Sum = %d\n", sum);
    return 0;
}


## Program 3: Subtract two numbers
#include <stdio.h>
int main() 
{
    int a, b, diff;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    diff = a - b;
    printf("Difference = %d\n", diff);
    return 0;
}

## Program 4: Multiply two numbers
#include <stdio.h>
int main() 
{
    int a, b, prod;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    prod = a * b;
    printf("Product = %d\n", prod);
    return 0;
}

## Program 5: Divide two numbers

#include <stdio.h>
int main() 
{
    float a, b, result;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    result = a / b;
    printf("Result = %f\n", result);
    return 0;
}

## Program 6: Find quotient and remainder
#include <stdio.h>
int main()
 {
    int a, b, q, r;
    printf("Enter dividend and divisor: ");
    scanf("%d %d", &a, &b);
    q = a / b;
    r = a % b;
    printf("Quotient = %d\n", q);
    printf("Remainder = %d\n", r);
    return 0;
}

## Program 7: Swap two numbers using a third variable
#include <stdio.h>
int main() 
{
    int a, b, c;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    c = a;
    a = b;
    b = c;
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}

## Program 8: Area and perimeter of a rectangle

#include <stdio.h>
int main() 
{
    float length, width, area, perimeter;
    printf("Enter length and width: ");
    scanf("%f %f", &length, &width);
    area = length * width;
    perimeter = 2 * (length + width);
    printf("Area = %f\n", area);
    printf("Perimeter = %f\n", perimeter);
    return 0;
}

## Program 9: Simple interest

#include <stdio.h>
int main() 
{
    float p, r, t, si;
    printf("Enter principal, rate (%%) and time (years): ");
    scanf("%f %f %f", &p, &r, &t);
    si = (p * r * t) / 100;
    printf("Simple Interest = %.2f\n", si);
    return 0;
}

