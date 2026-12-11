// simpleCalculator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//------------------------------------------------------------
// Title: Simple Calculator Program
//
// Author: [Sean Simcox]
//
// Date: [2/6/2025]
//
// Course & Section: [CSC 211 Sec 302]
//
// Description: A simple calculator program that performs addition,
// subtraction, multiplication, and division. The program continuously 
// prompts the user to enter an operator and two operands, performs the 
// calculation, and displays the result. The program exits when the user 
// enters '0' as the operator.
//------------------------------------------------------------
//
// Data Requirements:
// Input Variables: operator (char), operand1 (double), operand2 (double)
// Output Variables: result (double)
// Additional Variables: N/A
//
// Formulas:
// addition: result = operand1 + operand2
// subtraction: result = operand1 - operand2
// multiplication: result = operand1 * operand2
// division: result = operand1 / operand2 (if operand2 != 0)
//------------------------------------------------------------
#include <stdio.h>

double calculate(double a, double b, char operator)
{
    switch (operator)
    {
        case'+': return a + b;
        case'-': return a - b;
        case'*': return a * b;
        case'/': return b != 0 ? a / b : 0;
        default: return 0;
    }
}
int main()
{
    char operator;
    double operand1, operand2, result;

    do 
    {
        printf("Enter an operator (+,-,*,/, or 0 to exit): ");
        scanf_s(" %c", &operator, 1);

        if (operator == '0')
        {
            printf("Exiting the program.\n");
            break;
        }

        if (operator != '+' && operator != '-' && operator != '*' && operator != '/')
        {
            printf("Invalid input.\n");
            continue;
        }

        printf("Enter the first operand: ");
        scanf_s("%lf", &operand1);
        printf("Enter the second operand: ");
        scanf_s("%lf", &operand2);

        result = calculate(operand1, operand2, operator);
        if (operator == '/' && operand2 == 0)
        {
            printf("Error: Division by zero is undefined.\n ");
        }
        else
        {
            printf("%.2f %c %.2f = %.2f\n", operand1, operator, operand2, result);
        }
        
    } while (operator != '0');

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
