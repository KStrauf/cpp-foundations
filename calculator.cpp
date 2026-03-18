#include <iostream>

int main() {

    double num1, num2;

    std::cout << "Enter frist number: ";
    std::cin >> num1;

    std::cout << "Enter second number: ";
    std::cin >> num2;

    std::cout << "Addition: " << num1 + num2 << std::endl;
    std::cout << "Subtraction: " << num1 - num2 << std::endl;
    std::cout << "Multiplication: " << num1 * num2 << std::endl;
    std::cout << "Division: " << num1 / num2 << std::endl;

    return 0;

    if (num2 == 0) {
        std::cout << "Error: Division by zero is not allowed." << std::endl;
    } else {
        std::cout << "Division: " << num1 / num2 << std::endl;
    }

    return 0;


    // Average Numbers

    int numbers[5] = {10, 20, 30, 40, 50};
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        sum += numbers[i];
    }

    double average = sum / 5.0;
    std::cout << "Average: " << average << std::endl;

    return 0;

    // Exercise 1. Broken Program

    int numbers[3] = {10, 20, 30};
    int sum = 0;

    for (int i = 0; i < 3; i++) {
        sum += numbers[i];
    }
    double average = sum / 3.0;
    std::cout << "Average: " << average << std::endl;
    return 0;
}