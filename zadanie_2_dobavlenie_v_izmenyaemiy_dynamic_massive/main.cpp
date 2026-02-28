#include <iostream>

static void print(int* arr, int logical_size, int actual_size)
{
    std::cout << "dynamic massive: ";

    for (int i = 0; i < actual_size; i++)
    {
        if (i < logical_size)
            std::cout << arr[i] << " ";
        else
            std::cout << "_ ";
    }

    std::cout << std::endl;
}

static int* append(int* arr, int& logical_size, int& actual_size, int new_element) 
{
    if (logical_size < actual_size) 
    {
        arr[logical_size] = new_element;
        logical_size++;

        return arr;
    }

    int new_actual_size = actual_size * 2;
    int* new_arr = new int[new_actual_size];

    for (int i = 0; i < logical_size; i++)
        new_arr[i] = arr[i];

    new_arr[logical_size] = new_element;
    delete[] arr;

    logical_size++;
    actual_size = new_actual_size;

    return new_arr;
}

int main() 
{
    int actual_size, logical_size;

    std::cout << "enter the actual size of the array: ";
    std::cin >> actual_size;

    while (true) 
    {
        std::cout << "enter the logical size of the array: ";
        std::cin >> logical_size;

        if (logical_size <= actual_size)
            break;
        
        std::cout << "error! the logical size of the array cannot exceed the actual size" << std::endl;
    }

    int* arr = new int[actual_size];

    for (int i = 0; i < logical_size; i++) 
    {
        std::cout << "enter arr[" << i << "]: ";
        std::cin >> arr[i];
    }

    print(arr, logical_size, actual_size);

    int new_element;

    while (true)
    {
        std::cout << "enter item to add (0 - to exit): ";
        std::cin >> new_element;

        if (new_element == 0)
            break;

        arr = append(arr, logical_size, actual_size, new_element);
        print(arr, logical_size, actual_size);
    }

    std::cout << "thanks! your masive: ";
    print(arr, logical_size, actual_size);

    delete[] arr;

    return 0;
}