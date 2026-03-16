#include <iostream>

void squarePattern(int n) {

    for (int i = 1; i <= n; ++i) {

        for (int j = 1; j <= n; ++j) {
            std::cout << "*";
        }
        std::cout << '\n';
    }
}


void rightTriangle(int n) {

    for (int i = 1; i <= n; ++i) {

        for (int j = 1; j <= i; ++j) {
            std::cout << "*";
        }
        std::cout << '\n';
    }

}

void invertedTriangle(int n) {

    for (int i = n; i >= 1; --i) {

        for (int j = 1; j <= i; ++j) {
            std::cout << "*";
        }
        std::cout << '\n';
    }

}


void pyramid(int n) {

    for (int i = n; i >= 1; --i) {

        for (int j = 1; j < i; ++j) {
            std::cout << " ";
        }

        // for (int k = 1; k <= i; ++k) {
            
        //     std::cout << "*";
        // }
        

        std::cout << "\n";
    }

}


void numberTriangle(int n) {

    for (int i = 1; i <= n; ++i) {

        for (int j = 1; j <= i; ++j) {
            std::cout << j;
        }
        std::cout << '\n';
    }

}

int main() {

    // int choice;

    // std::cout << "\n--- PATTERN GENERATOR ---\n";
    // std::cout << "1. Square Pattern\n";
    // std::cout << "2. Right Triangle\n";
    // std::cout << "3. Inverted Triangle\n";
    // std::cout << "4. Pyramid\n";
    // std::cout << "5. Number Triangle\n";
    // std::cout << "6. Floyd's Triangle\n";
    // std::cout << "7. Alphabet Pattern\n";
    // std::cout << "8. Exit\n";
    // std::cout << "Enter choice (1-8): ";
    // std::cin >> choice;


    int rows;
    std::cout << "Enter Number of Rows: ";
    std::cin >> rows;

    pyramid(rows);




    return 0;
}