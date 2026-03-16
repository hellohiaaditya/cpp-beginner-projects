#include <iostream>

double addition(double a, double b) {
    return a + b;

}

double subtraction(double a, double b) {
    return a - b;

}

double multiplication(double a, double b) {
    return a * b;

}

double division(double a, double b) {
    return a / b;

}

int modulus(int a, int b) {
    return a % b;

}

int power(int a, int b) {
    int result = 1; 
    for (int i = 1; i <= b; ++i) {
        result *= a;
    }
    return result;
}


int main() {
    bool game_over = false;
    char op;
    double num1, num2;
    std::string ask;

    

    while (!game_over) {

        std::cout << "******************Welcome to Menu Driven Calculator******************" << std::endl;

        std::cout << "Enter an operator (+, -, *, /, %, ^): ";
        std::cin >> op;

        std::cout << "Enter First Number: ";
        std::cin >> num1;

        std::cout << "Enter Second Number: ";
        std::cin >> num2;

        switch (op) {
            case '+':
                std::cout << num1 << " + " << num2 << " = " << addition(num1, num2) << std::endl;
                break;
            case '-':
                std::cout << num1 << " - " << num2 << " = " << subtraction(num1, num2) << std::endl;
                break;
            case '*':
                std::cout << num1 << " * " << num2 << " = " << multiplication(num1, num2) << std::endl;
                break;
            case '/':
                if (num2 == 0) {
                    std::cout << "Second Number cannot be 0 in Division" << std::endl;
                    break;
                }
                std::cout << num1 << " / " << num2 << " = " << division(num1, num2) << std::endl;
                break;
            case '%':
                if (num2 == 0) {
                    std::cout << "Second Number cannot be 0 in Modulus" << std::endl;
                    break;
                }
                std::cout << int(num1) << " % " << int(num2) << " = " << modulus(int(num1), int(num2)) << std::endl;
                break;
            case '^':
                if (num2 < 0) {
                    std::cout << "Second Number cannot be Negative in Power" << std::endl;
                    break;
                }
                std::cout << int(num1) << " ^ " << int(num2) << " = " << power(int(num1), int(num2)) << std::endl;
                break;
            default:
                std::cout << "Error! The operator is not correct." << std::endl;
                break;
        }


        std::cout << "Type 'exit' to Exit: ";
        std::cin >> ask;

        if (ask == "exit") {
            game_over = true;

        }
        else {
            for (int i = 0; i < 100; ++i) {
                std::cout << '\n';
            }
        }
    }

    return 0;
}