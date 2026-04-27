#include <iostream>
void merge(int* arr, int l, int m, int r) {
    int n1 = m - l + 1; // Размер левого подмассива
    int n2 = r - m;     // Размер правого подмассива

    int* L = new int[n1];
    int* R = new int[n2];

   
    for (int i = 0; i < n1; i++)
        L[i] = arr[l + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[m + 1 + j];

   
    int i = 0; 
    int j = 0; 
    int k = l; 

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        }
        else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

  
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }

   
    delete[] L;
    delete[] R;
}


void merge_sort_recursive(int* arr, int l, int r) {
    if (l >= r) {
        return;
    }
    int m = l + (r - l) / 2;
    merge_sort_recursive(arr, l, m);
    merge_sort_recursive(arr, m + 1, r);
    merge(arr, l, m, r);
}

void merge_sort(int* arr, int size) {
    if (arr == nullptr || size <= 1) return;
    merge_sort_recursive(arr, 0, size - 1);
}


void print_array(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int main() {
    
    setlocale(LC_ALL, "Russian");

    // Тест 1
    int arr1[] = { 3, 43, 38, 29, 18, 72, 57, 61, 2, 33 };
    int size1 = sizeof(arr1) / sizeof(arr1[0]);

    std::cout << "Исходный массив: ";
    print_array(arr1, size1);
    merge_sort(arr1, size1);
    std::cout << "Отсортированный массив: ";
    print_array(arr1, size1);
    std::cout << std::endl;

    // Тест 2
    int arr2[] = { 88, 91, 87, 59, 53, 49, 29, 16, 4, 27, 28, 89, 2, 25, 74 };
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    std::cout << "Исходный массив: ";
    print_array(arr2, size2);
    merge_sort(arr2, size2);
    std::cout << "Отсортированный массив: ";
    print_array(arr2, size2);
    std::cout << std::endl;

    // Тест 3
    int arr3[] = { 24, 66, 20, 79, 30, 16, 19, 62, 94, 59, 0, 7, 59, 90, 84, 60, 95, 62 };
    int size3 = sizeof(arr3) / sizeof(arr3[0]);

    std::cout << "Исходный массив: ";
    print_array(arr3, size3);
    merge_sort(arr3, size3);
    std::cout << "Отсортированный массив: ";
    print_array(arr3, size3);
    std::cout << std::endl;

    return 0;
}