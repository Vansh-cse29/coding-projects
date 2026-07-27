
#include <iostream>

// Function to add two numbers
int add(int a, int b) {
  return a + b;
}

// Function to subtract two numbers
int subtract(int a, int b) {
  return a - b;
}

// Function to multiply two numbers
int multiply(int a, int b) {
  return a * b;
}

// Function to divide two numbers
double divide(int a, int b) {
  if (b == 0) {
    throw std::runtime_error("Division by zero!");
  }
  return (double)a / b;
}

int main() {
  int choice;
  int num1, num2;

  std::cout << "Simple Calculator Program" << std::endl;
  std::cout << "1. Addition" << std::endl;
  std::cout << "2. Subtraction" << std::endl;
  std::cout << "3. Multiplication" << std::endl;
  std::cout << "4. Division" << std::endl;

  std::cout << "Enter your choice (1-4): ";
  std::cin >> choice;

  std::cout << "Enter first number: ";
  std::cin >> num1;

  std::cout << "Enter second number: ";
  std::cin >> num2;

  try {
    switch (choice) {
      case 1:
        std::cout << "Result: " << add(num1, num2) << std::endl;
        break;
      case 2:
        std::cout << "Result: " << subtract(num1, num2) << std::endl;
        break;
      case 3:
        std::cout << "Result: " << multiply(num1, num2) << std::endl;
        break;
      case 4:
        std::cout << "Result: " << divide(num1, num2) << std::endl;
        break;
      default:
        std::cout << "Invalid choice!" << std::endl;
    }
  } catch (const std::exception& e) {
    std::cerr << "Error: " << e.what() << std::endl;
  }

  return 0;
}