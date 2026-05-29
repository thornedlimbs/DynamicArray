#pragma once

#include <initializer_list>
#include <iostream>

template <typename T>

class Table
{
private:

    unsigned size;
    T* array = nullptr;

public:

    Table(std::initializer_list<T> inArray)
    {
        size = inArray.size();
        array = new T[size];
        
        int i = 0;
        for (T value : inArray)
        {
            array[i] = value;
            i++;
        }
    }

    T operator[](int index)
    {
        if (index >= size) return;

        return array[index];
    }
    void push_back(const T& value)
    {
        size++;

        T* newArray = new T[size];
        for (int i = 0; i < (size - 1); i++)
        {
            newArray[i] = array[i];
        }

        delete[] array;
        array = newArray;
        array[size - 1] = value;
    }

    void pop_back()
    {
        T* lastPtr = &array[size-1];

        delete[] lastPtr;
    }

    int get_size() {return size;}
    
    void print()
    {
        std::cout << "Indexes: " << '\n';
        for (int i = 0; i < size; i++)
        {
            std::cout << i << ": " << array[i] << std::endl;
        }

        std::cout << "Addresses: " << '\n';
        for (int i = 0; i < size; i++)
        {
            std::cout << &array[i] << ": " << array[i] << std::endl;
        }

        std::cout << "size of array: " << get_size() << std::endl;
    }
};