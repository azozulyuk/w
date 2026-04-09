/* Citation and Sources...
-----------------------------------------------------------
Workshop 10
Module: 10
Filename: dynaCopy.h
-----------------------------------------------------------
Author: Anastasiya Zozulyuk
Student number: 139,230,247
Email: azozulyuk@myseneca.ca
Subject: BTP200NAA
-----------------------------------------------------------
Revision History
------- --------- ------------------------------------------
Version Date      Reason
V0.7    2025/04/08  Completing code
V0.8    2025/04/08  Debugged DMA
V0.9    -         Asked prof for help for XYZ
V1.0    2026/04/09  Ready for submission
-----------------------------------------------------------
I have done all the coding by myself and only copied the code
that my professor provided to complete my work for function main,ect.
-----------------------------------------------------------
*/


#ifndef DYNA_COPY_H
#define DYNA_COPY_H
#include <iostream>

   template <typename T>
    T* dynaCopy(const T* src, int size) {
    T* arr = new T[size];

    for (int i = 0; i < size; i++) {
        arr[i] = src[i];
    }

    return arr;
}

    template <typename T>
    T* dynaCopy(T*& dest, const T* src, int size) {
        delete[] dest;

       dest = new T[size];

       for (int i = 0; i < size; i++) {
        dest[i] = src[i];
    }

    return dest;
}

    template <typename T>
      void prnArray(const T* arr, int size) {
       for (int i = 0; i < size; i++) {
           std::cout << arr[i];

            if (i != size - 1) {
                std::cout << ", ";
        }
    }

    std::cout << std::endl;
}

#endif