//
// Created by dhruva on 12/28/25.
//

#ifndef TRANSFORMER_FROM_SCRATCH_TENSOR_H
#define TRANSFORMER_FROM_SCRATCH_TENSOR_H
#include <vector>

class Tensor {
public:
    std::vector<size_t> shape; // eg {3,3} for a 3x3 2D tensor, or {3,3,3} for a 3x3x3 3D tensor
    std::vector<double> values;

    explicit Tensor(const std::vector<size_t>& shape): shape(shape) {
        // find total number of elements that will be stored in the values vector
        size_t total_elements = 1;
        for (auto s: shape) {
            total_elements *= s;
        }

        // TODO: investigate performance implications
        values.resize(total_elements, 0.0f);
    }

    void print() const;
};

#endif //TRANSFORMER_FROM_SCRATCH_TENSOR_H