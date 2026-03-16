#include <iostream>
#include <cmath>


int main(){

    std::cout << "****Number Utility Toolkit****" << std::endl;

    int choice;
    std::cout << "To Check if Number is Prime or Composite. Enter 1: " << std::endl;
    std::cout << "To Check if Number is Palindrome. Enter 2: " << std::endl;
    std::cout << "To Check if Number is Armstrong. Enter 3: " << std::endl;
    std::cout << "To Check the Factorial of a Number. Enter 4: " << std::endl;
    std::cout << "To Generate Fibonacci series. Enter 5: " << std::endl;
    std::cout << "To Find Count of Digits and Sum of Digits. Enter 6: " << std::endl;



    std::cout << "What do you want to Check?: ";
    std::cin >> choice;

    // Prime and Composite Numbers
    
    if (choice == 1) {

        

        int number;

        std::cout << "Enter a Number to check if it is Prime or Composite: ";
        std::cin >> number;

        if (number <= 1) {
            std::cout << "Neither Prime nor Composite" << "\n";
        }

        else if (number == 2) {
            std::cout << "It is a Prime Number!" << std::endl;
        }

        else if (number % 2 == 0) {
            std::cout << "It is a Composite Number!" << "\n";

        }

        else {

            // this loops checks for odd numbers as even numbers are covered above

            bool is_Prime = true;
            int limit = std::sqrt(number);


            for (int i = 3; i <= limit; i += 2) {

                if (number % i == 0) {

                    is_Prime = false;
                    break;
                }

            }


            if (is_Prime) {
                std::cout << "It is a Prime Number!" << std::endl;

            }
            else {
                std::cout << "It is a Composite Number!" << "\n";
            }

        }
        
    }

    // Palindrome Number

    else if (choice == 2) {

        

        int p_number, original_number, reversed_number = 0, remainder;

        std::cout << "Enter a Number to check if it is a Palindrome Number: ";
        std::cin >> p_number;

        original_number = p_number;

        if (p_number < 0) {
            std::cout << "Not Palindrome!" << std::endl;
            return 0;
        }

        if (p_number >= 0 && p_number <= 9) {
            std::cout << "It is a Palindrome!" << std::endl;
            return 0;
        }


        // reversing logic

        while (p_number != 0) {

            // this gets last digit

            remainder = p_number % 10;

            // this appends to variable

            reversed_number = reversed_number * 10 + remainder;

            // this shortens number to 0 (to exit while loop)

            p_number /= 10;

        }

        

        if (original_number == reversed_number) {
            std::cout << "It is a Palindrome!" << std::endl;
        }

        else {
            std::cout << "Not Palindrome!" << std::endl;
        }

    }

    // Armstrong Number

    else if (choice == 3) {

        
        int digits = 0;
        int a_number;
        int single_digit;
        int final_answer = 0;
        
        std::cout << "Enter a Number to check if it is a Armstrong Number: ";
        std::cin >> a_number;

        if (a_number < 0) {
            std::cout << "It is NOT an Armstrong Number!" << std::endl;
            return 0;
        }

        if (a_number >= 0 && a_number <= 9) {
            std::cout << "It is an Armstrong Number!" << std::endl;
            return 0;
        }
        

        // getting number of digits

        int temp_a_number = a_number;

        while (temp_a_number != 0) {

            temp_a_number /= 10;

            ++digits;
        }

    
        // main logic

        int temp = a_number;
        int temp2 = a_number;

        while (temp != 0) {

            single_digit = temp2 % 10;
            temp2 /= 10;

            // multiplying

            int temp_result = 1;

            for (int i = 1; i <= digits; ++i) {

                temp_result *= single_digit;

            }

            // adding

            final_answer += temp_result;

            temp /= 10;

        }


        if (final_answer == a_number) {
            std::cout << "It is an Armstrong Number!" << std::endl;

        }
        else {
            std::cout << "It is NOT an Armstrong Number!" << std::endl;

        }

    }

    // factorial

    else if (choice == 4) {

        int f_number;
        int f_result = 1;

        std::cout << "Enter a Number to check for it's Factorial: ";
        std::cin >> f_number;


        // negatives
        if (f_number < 0) {
            std::cout << "undefined" << std::endl;
            return 0;
        }

        // base case
        if (f_number == 0 or f_number == 1) {
            std::cout << "Factorial = 1" << std::endl;
            return 0;
        }

        // main logic
        
        while (f_number > 1) {

           f_result *= f_number;

           --f_number;

        }

        std::cout << "Factorial = " << f_result << std::endl;

    }

    // Fibonacci series

    else if (choice == 5) {

        int fs_number;
        int first_fs_number = 0;
        int next_fs_number = 1;
        int fs_result = 0;

        std::cout << "Enter a Number to generate Fibonacci series: ";
        std::cin >> fs_number;

        // negatives
        if (fs_number < 0) {
            std::cout << "undefined" << std::endl;
            return 0;
        }

        // base case
        if (fs_number == 0) {
            std::cout << "Fibonacci series = 0" << std::endl;
            return 0;
        }

        if (fs_number == 1) {
            std::cout << "Fibonacci series = 1" << std::endl;
            return 0;
        }

        // main logic

        fs_number -= 2;

        std::cout << "Fibonacci series = ";
        std::cout << first_fs_number << ", ";
        std::cout << next_fs_number;

        for (int i = 1; i <= fs_number; ++i) {

            fs_result = first_fs_number + next_fs_number;
            first_fs_number = next_fs_number;
            next_fs_number = fs_result;

            std::cout << ", " << fs_result;
        }

    }

    // Count of Digits and Sum of Digits

    else if (choice == 6) {

        int digit;
        int c_digits = 0;
        int s_digits = 0;


        std::cout << "Enter a Number to Count it's Digits and Sum of it's Digits: ";
        std::cin >> digit;

        // base case
        if (digit == 0) {
            std::cout << "Count = 1" << std::endl;
            std::cout << "Sum = 0" << std::endl;
            return 0;
        }

        
        // main logic
        int temp_digit = digit;

        // negative edge case
        if (temp_digit < 0) {

            temp_digit = -temp_digit;
        }

        while (temp_digit != 0) {

            s_digits += (temp_digit % 10);

            temp_digit /= 10;
            c_digits += 1;
        }

        std::cout << "Count = " << c_digits << std::endl;
        std::cout << "Sum = " << s_digits << std::endl;

    }

    else {
        std::cout << "Invalid option. Please choose 1-6." << std::endl;
    }

    return 0;
}