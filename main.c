

#include <stdio.h>
#include <math.h>

int main()
{
    double x = 0.0;
    double y = 0.0;

    double result1 = 0.0;
    double result2 = 0.0;
    double result3 = 0.0;
    double result4 = 0.0;
    double result5 = 0.0;

    printf("Enter x: ");
    scanf("%lf", &x);

    printf("Enter y: ");
    scanf("%lf", &y);

    // (Variant 51)
    printf("\nTask 1:\n");

    if (2 * x - 4 > 0 && x * x - 1 != 0)
    {
        result1 = (log(2 * x - 4) / log(3)) / (x * x - 1);
        printf("Result 1 = %.2f\n", result1);
    }
    else
    {
        printf("Cannot calculate result 1\n");
    }

    // (Variant 58)
    printf("\nTask 2:\n");

    if (x * x - 4 * x + 3 > 0)
    {
        result2 = (x - 1) / sqrt(x * x - 4 * x + 3);
        printf("Result 2 = %.2f\n", result2);
    }
    else
    {
        printf("Cannot calculate result 2\n");
    }

    // (Variant 17)
    printf("\nTask 3:\n");

    if (y - sqrt(fabs(x)) > 0 && x + x * x / 4 != 0)
    {
        result3 = fabs(log(y - sqrt(fabs(x))) *
                  (x - y / (x + x * x / 4)));

        printf("Result 3 = %.2f\n", result3);
    }
    else
    {
        printf("Cannot calculate result 3\n");
    }

    // (Variant 54)
    printf("\nTask 4:\n");

    if (x * x - 9 > 0 && x * x - 9 != 1)
    {
        result4 = 1 / (log(x * x - 9) / log(5));
        printf("Result 4 = %.2f\n", result4);
    }
    else
    {
        printf("Cannot calculate result 4\n");
    }

    // (Variant 55)
    printf("\nTask 5:\n");

    if (2 * x - 5 >= 0 && x * x + 4 * x - 5 != 0)
    {
        result5 = sqrt(2 * x - 5) / (x * x + 4 * x - 5);
        printf("Result 5 = %.2f\n", result5);
    }
    else
    {
        printf("Cannot calculate result 5\n");
    }

    return 0;
}

