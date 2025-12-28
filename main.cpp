#include <iostream>
#include "Tensor.h"

int main() {
    std::vector<size_t> shape;
    std::cout << "Enter number of dimensions: ";
    size_t dim;
    std::cin >> dim;

    shape.resize(dim);
    for (size_t i = 0; i < dim; i++) {
        std::cout << "Enter number of elements for dimension " << i << " : ";
        std::cin >> shape[i];
    }

    // verify by printing
    std::cout << "Printing shape vector for verification: " << std::endl;
    for (const auto s: shape) {
        std::cout << s << ", ";
    }
    std::cout << std::endl;

    // Next, we initialize a tensor of the given shape

    // this is allowed in case the constructor is not explicit
    // Tensor tensor = std::vector<size_t>({3,3,3});

    // this is what we want to be safe
    Tensor tensor(shape);
    tensor.print();

    return 0;
}
