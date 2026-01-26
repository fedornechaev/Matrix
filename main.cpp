#include <iostream>

int main() 
{
    int size = 3;
    int* p = new int[size];
    
    for (int i = 0; i < size; i++)
    {
        std::cout << "Введи число в массив" << " p[i]";
        std::cin >> p[i];
    }

    for (int i = 0; i < size; i++)
    {
        std::cout << p[i] << " ";
    }
    
    delete[] p;
    return 0;
}