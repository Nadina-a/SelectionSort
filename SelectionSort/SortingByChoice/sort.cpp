#include <iostream>
#include "sort.h"

using namespace std;

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;
}

void selectionSort(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int minIndex = i;

        for (int j = i + 1; j < size; j++)
        {
            if (arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }

        if (minIndex != i)
        {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
}

void selectionSortVisualization(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int minIndex = i;

        cout << "\nШаг " << i + 1 << endl;
        cout << "Текущий массив: ";
        printArray(arr, size);

        for (int j = i + 1; j < size; j++)
        {
            if (arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }

        cout << "Минимальный элемент: "
            << arr[minIndex]
            << endl;

        if (minIndex != i)
        {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;

            cout << "После обмена: ";
            printArray(arr, size);
        }
        else
        {
            cout << "Обмен не требуется" << endl;
        }
    }

    cout << "\nИтоговый массив: ";
    printArray(arr, size);
}