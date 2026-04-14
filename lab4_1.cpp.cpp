#include "Equation.h"

int main() {
    setlocale(LC_ALL, "Ukrainian");

    // ARRAY OF POINTERS to the abstract class
    Equation* list[2];

    // --- STEP 1: KEYBOARD INPUT ---
    double la, lb;
    std::cout << ">>> Setup Linear Equation (ax + b = 0)" << std::endl;
    std::cout << "Enter a: "; std::cin >> la;
    std::cout << "Enter b: "; std::cin >> lb;
    list[0] = new LinearEquation(la, lb);

    double sa, sb, sc;
    std::cout << "\n>>> Setup Square Equation (ax^2 + bx + c = 0)" << std::endl;
    std::cout << "Enter a: "; std::cin >> sa;
    std::cout << "Enter b: "; std::cin >> sb;
    std::cout << "Enter c: "; std::cin >> sc;
    list[1] = new SquareEquation(sa, sb, sc);

    // --- STEP 2: POLYMORPHIC OUTPUT ---
    std::cout << "\n--- CALCULATIONS ---" << std::endl;
    for (int i = 0; i < 2; i++) {
        // Show real type of the object
        std::cout << "Object [" << i << "] type: " << list[i]->getType() << std::endl;

        // Command to solve
        list[i]->solve();
        std::cout << "------------------------" << std::endl;
    }

    // --- STEP 3: CLEANUP ---
    for (int i = 0; i < 2; i++) {
        delete list[i];
    }

    return 0;
}