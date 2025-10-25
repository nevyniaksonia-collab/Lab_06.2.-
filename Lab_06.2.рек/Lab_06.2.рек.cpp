#include <iostream>
#include <iomanip>

using namespace std;

void create(int* arr, int i, int SIZE, const int MIN)
{
    if (i >= SIZE) {
        return;
    }
    arr[i] = MIN + i;
    create(arr, i + 1, SIZE, MIN);
}

void print(const int* arr, int i, int SIZE)
{
    if (i >= SIZE) {
        cout << endl;
        return;
    }
    cout << arr[i] << " ";
    print(arr, i + 1, SIZE);
}

bool swap_elements(int* arr, int i, int SIZE)
{
    if (i >= SIZE - 1) { 
        return true; 
    }
    
    int temp = arr[i];
    arr[i] = arr[i + 1];
    arr[i + 1] = temp;
    
    return swap_elements(arr, i + 2, SIZE);
}

int main()
{
    int MIN, MAX, SIZE;

    cout << "Enter array size (SIZE = 2n, must be even): ";
    cin >> SIZE;
    cout << "Enter minimum value for elements (MIN): ";
    cin >> MIN;
    cout << "Enter maximum value for elements (MAX): ";
    cin >> MAX;
    cout << endl;

    if (SIZE <= 0 || SIZE % 2 != 0) {
        cout << "Error: Array size must be even and greater than 0." << endl;
        return 1;
    }

    int* arr = new int[SIZE];
    
    create(arr, 0, SIZE, MIN); 

    cout << "Initial array (" << SIZE << " elements): " << endl;
    print(arr, 0, SIZE); 
    
    cout << endl;

    bool was_modified = swap_elements(arr, 0, SIZE); 

    if (was_modified) {
        cout << "Modified array: " << endl;
        print(arr, 0, SIZE);
    }
    else {
        cout << "Array was not modified (size error)." << endl; 
    }

    delete[] arr;

    return 0;
}