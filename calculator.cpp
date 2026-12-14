// Copyright (c) 2026 Kaylee R All rights reserved.
// .
// Created by: Kaylee R
// Date: 10,12,2026
// This program uses a function to accept
// an operation and two number inputs from the user.
// It returns the result of doing the operation on the two
// numbers

#include<iostream>
#include<ostream>
#include<cmath>
#include<string>
#include<iomanip>

float Calculate(char signChar, float firstNum, float secondNum) {
    // declare variables
    float resultOP;

    // perform calculation
    if (signChar == '+') {
        resultOP = firstNum + secondNum;
    } else if (signChar == '-') {
        resultOP = firstNum - secondNum;
    } else if (signChar == '*') {
        resultOP = firstNum * secondNum;
    } else if (signChar == '/') {
        resultOP = firstNum / secondNum;
    } else {
        resultOP = fmod(firstNum, secondNum);
    }
    return resultOP;
}

int main() {
    // declare variables
    std::string userNum1, userNum2;
    float floatNum1, floatNum2, calcRes;
    char userChar;

    // greet user
    std::cout <<"Welcome!\n";

    // get operation, first number and second number from user
    std::cout <<"Enter the first number: ";
    std::cin >> userNum1;
    std::cout <<"Enter the second number: ";
    std::cin >> userNum2;
    std::cout <<"Enter the operation you would like to";
    std::cout <<" perform(+, -, *, /, %): ";
    std::cin >> userChar;

    try {
        floatNum1 = std::stof(userNum1);
        floatNum2 = std::stof(userNum2);

        if (
            userChar == '+'
            || userChar == '-'
            || userChar == '*'
            || userChar == '/'
            || userChar == '%'
        ) {
            calcRes = Calculate(userChar, floatNum1, floatNum2);
            std::cout <<floatNum1 << userChar << floatNum2 <<" = ";
            std::cout <<std::fixed <<std::setprecision(2) <<calcRes <<"\n";
        } else {
            std::cout <<"Please enter a new sign\n";
        }
    } catch(std::invalid_argument) {
        std::cout <<"Please enter a valid number\n";
    }
}
