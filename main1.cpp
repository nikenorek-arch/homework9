#include<iostream>

void print_numbers(int* numbers, int size)
{
    for (int i = 0; i < size; i++)
    {
        std::cout << numbers[i] << " ";
    }
    std::cout << std::endl;
}

int main(int argc, char** argv)
{
    int arr1[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int arr2[] = {6, 5, 4, 8};
    int arr3[] = {1, 4, 3, 7, 5};
    print_numbers(arr1, 9);
    print_numbers(arr2, 4);
    print_numbers(arr3, 5);
    return 0;
}