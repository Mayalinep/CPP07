#include <iostream>
#include "Array.hpp"

/* int main() {
    Array<int> array(4);
    array[0] = 2;
    array[1] = 4;
    array[2] = 6;
    array[3] = 8;
    std::cout << array[0] << std::endl;
    std::cout << array[1] << std::endl;
    std::cout << array[2] << std::endl;
    std::cout << array[3] << std::endl;
    try {
        std::cout << array[4] << std::endl;
    } catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }
    try {
        std::cout << array[-1] << std::endl;
    } catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }
    return 0;
}
    */


int main()
{
    Array<std::string> array(3);
    array[0] = "hello";
    array[1] = "world";
    array[2] = "!";
    for (size_t i = 0; i < array.size(); i++) {
        try {
            std::cout << array[i] << std::endl;
        } catch (std::exception& e) {
            std::cout << e.what() << std::endl;
        }
    }
    try {
        std::cout << array[3] << std::endl;
    } catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }
    try {
        std::cout << array[-1] << std::endl;
    } catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }
    return(0);
}