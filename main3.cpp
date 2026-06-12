#include<iostream>
#include<windows.h>

void swap(int *a, int *b){
    int s = *a;
    *a = *b;
    *b = s;
}

void reverse(int* arr, int size){
    for (int i = 0; i < size/2; i++){
        swap(&arr[i], &arr[size-(i+1)]);
    }
}

void print(int* arr, int size)
{
    for (int i = 0; i < size; i++)std::cout << arr[i] << " ";
    std::cout << std::endl;
}

int main(int argc, char** argv)
{
    
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
   
    std::cout << "До функции reverse: ";
    print(arr, 9);

    reverse(arr, 9);

    std::cout << "После функции reverse: ";
    print(arr, 9);

    return 0;
}