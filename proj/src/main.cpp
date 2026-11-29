#include <iostream>

extern int add(int, int);

int main() {
    std::cout << "Hello, World!" << std::endl;

    std::cout << "add(3, 4) = " << add(3, 4) << std::endl;
    return 0;
}



int add(int a, int b) {
    return a + b;
}