/*
 * Temperature Converter (Celsius-Fahrenheit)
 * Course: Problem Solving Using C
 * Concepts: conditional statements, functions, data types and expressions
 */

#include <stdio.h>

/* Converts Celsius temperature to Fahrenheit. */
float celsiusToFahrenheit(float celsius)
{
    return (celsius * 9.0f / 5.0f) + 32.0f;
}

/* Converts Fahrenheit temperature to Celsius. */
float fahrenheitToCelsius(float fahrenheit)
{
    return (fahrenheit - 32.0f) * 5.0f / 9.0f;
}

int main(void)
{
    int choice;
    float temp, result;

    printf("====================================\n");
    printf("       TEMPERATURE CONVERTER\n");
    printf("====================================\n");

    printf("\n1. Celsius to Fahrenheit");
    printf("\n2. Fahrenheit to Celsius");
    printf("\n\nEnter your choice: ");

    /* Check whether the menu choice is a valid integer. */
    if (scanf("%d", &choice) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }

    if (choice == 1)
    {
        printf("Enter temperature in Celsius: ");

        /* Check whether the temperature is a valid number. */
        if (scanf("%f", &temp) != 1)
        {
            printf("Invalid temperature!\n");
            return 1;
        }

        result = celsiusToFahrenheit(temp);

        printf("\n------------------------------------");
        printf("\nTemperature in Celsius: %.2f", temp);
        printf("\nTemperature in Fahrenheit: %.2f", result);
        printf("\n------------------------------------\n");
    }
    else if (choice == 2)
    {
        printf("Enter temperature in Fahrenheit: ");

        /* Check whether the temperature is a valid number. */
        if (scanf("%f", &temp) != 1)
        {
            printf("Invalid temperature!\n");
            return 1;
        }

        result = fahrenheitToCelsius(temp);

        printf("\n------------------------------------");
        printf("\nTemperature in Fahrenheit: %.2f", temp);
        printf("\nTemperature in Celsius: %.2f", result);
        printf("\n------------------------------------\n");
    }
    else
    {
        printf("\nInvalid choice! Please select 1 or 2.\n");
    }

    return 0;
}
