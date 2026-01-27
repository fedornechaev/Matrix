#include <iostream> 

int main() 
{
    std::cout << "Введите размер массива: " << std::endl;
    int size;
    std::cin >> size;
    int* p = new int [size];
    
    for (int i = 0; i < size; i++)
        {
            std::cout << "Введите число в массив: " << std::endl;
            std::cin >> p [i];
        }
    int min = p[0];
    int max = p[0];
    for (int i = 0; i < size; i++)
        {
            if (p[i] > max)
                {
                    max = p[i];
                }
            if (p[i] < min)
                {
                    min = p[i];
                }
        }
    std::cout << "Минимум: " << min << std::endl; 
    std::cout << "Максимум: " << max << std::endl;
    delete[] p;
    return 0; 

}
