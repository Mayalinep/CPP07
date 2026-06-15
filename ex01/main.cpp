#include <iostream>
#include "iter.hpp"


/*int main() {
    int array[] = {1, 2, 3, 4, 5};
    iter(array, 5, print_array<int>);
    return 0;
}
*/
int main(){
    std::string array[] = {"bonjour", "a", "tous"};
    iter(array, sizeof(array) / sizeof(array[0]), print_array<std::string>);
    return 0;
}