//
// Created by Shivam on 21-11-2026.
//

#ifndef RUBIKSCUBESOLVER_NIBBLEARRAY_H
#define RUBIKSCUBESOLVER_NIBBLEARRAY_H

#include <cstddef>
#include <cstdint>
#include <vector>

class NibbleArray {
private:
    size_t size;
    std::vector<uint8_t> arr;

public:
    NibbleArray(size_t size, uint8_t val);

    uint8_t get(size_t pos) const;
    void set(size_t pos, uint8_t val);
    uint8_t *data();
    const uint8_t *data() const;
    size_t storageSize() const;
    void inflate(std::vector<uint8_t> &dest) const;
    void reset(uint8_t val);
};

#endif //RUBIKSCUBESOLVER_NIBBLEARRAY_H
