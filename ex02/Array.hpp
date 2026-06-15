#pragma once

#include <iostream>
#include <stdexcept>

template <typename T>

class Array {
    private:
        T* _array;
        size_t _size;
    public:
        Array(): _array(NULL), _size(0) {}
        Array(unsigned int n): _array(new T[n]), _size(n) {}
        Array(const Array& rhs): _array(new T[rhs._size]), _size(rhs._size) {
            for (size_t i = 0; i < _size; i++) {
                _array[i] = rhs._array[i];
            }
        }
        Array& operator=(const Array& rhs) {
            if (this != &rhs) {
                delete[] _array;
                _array = new T[rhs._size];
                _size = rhs._size;
                for (size_t i = 0; i < _size; i++) {
                    _array[i] = rhs._array[i];
                }
            }
            return *this;
        }
        ~Array() {
            delete[] _array;
        }
        
        T& operator[](size_t index) {
            if (index >= _size) {
                throw std::out_of_range("Index out of range");
            }
            return _array[index];
        }
        const T& operator[](size_t index) const {
            if (index >= _size) {
                throw std::out_of_range("Index out of range");
            }
            return _array[index];
        }
        size_t size() const {
            return _size;
        }



};