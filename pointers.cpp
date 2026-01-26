#include <iostream> 

int main() 
{
    int n[];
    int* p = new int n[size];
    std::cout << "Введите размер массива";
    std::cin >> size;
    
    for (int i = 0; i < size; i++)
        {
            std::cout << "Введите число в массив";
            std::cin >> n[i];
        }
    
}