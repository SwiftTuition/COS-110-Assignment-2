#include "TemplateFunctions.h"

namespace TemplateFunctions
{
    template <class T>
    void createAndPopulate(int size, T **&array)
    {
        // TODO: Implement this function according to the assignment specification
        // This function should populate the array parameter with a new dynamic 1D array of size 'size',
        // and assign each index in the array to NULL.
    }

    template <class T>
    void expand(int &size, T **&array, T *&new_value)
    {
        // TODO: Implement this function according to the assignment specification
        // This function should expand the array parameter by 1, update the size parameter
        // and add the new_value to the new open position.
    }

    template <class T>
    void reduce(int &size, T **&array, std::string value)
    {
        // TODO: Implement this function according to the assignment specification
        // This function should remove the first occurrence of the value in the array,
        // resize the array and update the size.
    }

    template <class T>
    void reduce(int &size, T **&array, int index)
    {
        // TODO: Implement this function according to the assignment specification
        // This function should remove the element at the passed-in index,
        // resize the array and update the size.
    }

    template <class T>
    T *get(const int size, T ** array, std::string value)
    {
        // TODO: Implement this function according to the assignment specification
        // This function should return the pointer at the index where the dereferenced
        // value at that index is equal to the passed in value.
        return NULL;
    }

    template <class T>
    int getIndex(const int size, T ** array, std::string value)
    {
        // TODO: Implement this function according to the assignment specification
        // This function should return the index where the dereferenced value at that
        // index is equal to the passed in value.
        return -1;
    }

    template <class T>
    bool isFull(const int size, T ** array)
    {
        // TODO: Implement this function according to the assignment specification
        // This function should determine if the passed-in array contains any "gaps".
        return false;
    }

    template <class T>
    T **clone(const int size, T ** array)
    {
        // TODO: Implement this function according to the assignment specification
        // This function returns a deep copy of the passed-in array.
        return NULL;
    }

    template <class T>
    void update(int size, T **&array, std::string oldValue, std::string newValue)
    {
        // TODO: Implement this function according to the assignment specification
        // This function needs to update the first occurrence of the oldValue with the newValue.
        // Hint: you may need to dereference the pointer and use an operator.
    }

    template <class T, bool obj>
    void destroyArray(int& size, T**&array)
    {
        // TODO: Implement this function according to the assignment specification
        // This function should deallocate the passed-in array.
        // The function has a second template parameter, which is used to indicate
        // if the array contains dynamic objects or dynamic arrays.
    }

} // namespace TemplateFunctions