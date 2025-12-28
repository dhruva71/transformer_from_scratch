//
// Created by dhruva on 12/28/25.
//
#include <iostream>
#include "Tensor.h"

void Tensor::print() const {
    std::cout << "Tensor of shape (";
    for (auto s:shape) {
        std::cout << s << ", ";
    }
    std::cout << ")" << std::endl;
}
