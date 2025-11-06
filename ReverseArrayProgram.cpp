/*
Reversed array program:

What it does: Accepts Original integer array and turnes array to reversed by using pointer function; prints the reversed array.


How it works: *ReverseArray - pointer function that accepts original array and its size from main, returns reversed array.
              printArray - prints both arrays (original and reversed) from the main.


*/

#include <iostream>
using namespace std;

int* ReverseArray(int const arr[], int size); /*Accepts two parameters(original array, and size of the array), and creates pointer array
that remembers original array in reversed order using for loop.*/ 

void print(int const arr[], int size); /*Accepts two parameters(original && reversed array, and size of the array), then prints both arrays. in the main.*/


int main()
{
    const int SIZE = 10;

    int arr[SIZE] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

    int *reversed = ReverseArray(arr, SIZE);

    cout << "Original array: " << endl;
    print(arr, SIZE);

    cout << "\n Reversed array: " << endl;
    print(reversed, SIZE);

    delete[] reversed; // free dynamic memory
}

int *ReverseArray(int const arr[], int size) {


    int *reversedArr = new int[size];
    for (int i = 0; i < size; i++) {
        reversedArr[i] = arr[size - 1 - i];
    }
    return reversedArr;
}

void print(int const arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i];
    }
}
