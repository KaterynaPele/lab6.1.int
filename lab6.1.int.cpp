#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

// Функція генерації масиву
void generateArray(int arr[], int size, int minVal, int maxVal) {
    for (int i = 0; i < size; i++) {
        arr[i] = minVal + rand() % (maxVal - minVal + 1);
    }
}

// Функція виведення масиву
void printArray(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << setw(3) << arr[i] << " ";
    }
    cout << endl;
}

// Функція підрахунку кількості елементів за критерієм
int countElements(const int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 != 0 && arr[i] % 13 != 0) {
            count++;
        }
    }
    return count;
}

// Функція підрахунку суми елементів за критерієм
int sumElements(const int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 != 0 && arr[i] % 13 != 0) {
            sum += arr[i];
        }
    }
    return sum;
}

// Функція заміни елементів за критерієм на нулі
void replaceWithZero(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 != 0 && arr[i] % 13 != 0) {
            arr[i] = 0;
        }
    }
}

int main() {
    srand(time(0));
    const int size = 23;
    int r[size];

    generateArray(r, size, 4, 68);

    cout << "Original array:\n";
    printArray(r, size);

    int count = countElements(r, size);
    int sum = sumElements(r, size);

    replaceWithZero(r, size);

    cout << "\nCount of elements meeting criterion: " << count << endl;
    cout << "Sum of elements meeting criterion: " << sum << endl;

    cout << "\nModified array:\n";
    printArray(r, size);

    return 0;
}