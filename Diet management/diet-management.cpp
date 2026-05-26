/*Write a program to create a dynamic array of user defined size. Array should be of character 
type. Write a function ChangeCase() that should convert all the small alphabets to capital and 
vice versa. All array operations should be done using pointers*/
#include <iostream>
#include <cctype>
using namespace std;

void ChangeCase(char* ptr, int s) {
    for (int i = 0; i < s; i++) {
        if (islower(ptr[i])) ptr[i] = toupper(ptr[i]);
        else if (isupper(ptr[i])) ptr[i] = tolower(ptr[i]);
    }
}

int main() {
    int size;
    cout << "Enter size of array: ";
    cin >> size;
    char* arr = new char[size + 1];
    cout << "Enter characters: ";
    for (int i = 0; i < size; i++) {
        cout << i + 1 << ". ";
        cin >> arr[i];
    }
    arr[size] = '\0';
    ChangeCase(arr, size);
    cout << "Modified array: " << arr << endl;
    delete[] arr;
    return 0;
}
