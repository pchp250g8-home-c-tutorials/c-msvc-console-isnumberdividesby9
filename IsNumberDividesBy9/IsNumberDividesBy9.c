// IsNumberDividesBy9.c : This file contains the 'main' function. Program execution begins and ends there.
//
#include <stdio.h>
#include <stdlib.h>
#include <math.h>


int main(int argc, char* args[])
{
    int iNum, iVal, iSumDigits;
    system("cls");
    printf("Input an integer number:\r\n");
    fscanf_s(stdin, "%d", &iNum);
    iVal = abs(iNum); iSumDigits = 0;
    while (iVal > 0)
    {
        iSumDigits += iVal % 10;
        iVal /= 10;
    }
    printf("The sum of digits of the integer number %d is %d\r\n", iNum, iSumDigits);
    if (iSumDigits % 9 == 0)
    {
        printf("The number %d divides by 9\r\n", iNum);
    }
    else
    {
        printf("The number %d does not divide by 9\r\n", iNum);
    }
    _fgetchar();
    fgetc(stdin);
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
