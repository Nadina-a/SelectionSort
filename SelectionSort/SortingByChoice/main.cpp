#include <iostream>
#include <cassert>
#include "sort.h"

using namespace std;

void testBestCase()
{
    int arr[] = { 1, 2, 3, 4, 5 };
    int expected[] = { 1, 2, 3, 4, 5 };

    selectionSort(arr, 5);

    for (int i = 0; i < 5; i++)
        assert(arr[i] == expected[i]);
}


void testWorstCase()
{
    int arr[] = { 5, 4, 3, 2, 1 };
    int expected[] = { 1, 2, 3, 4, 5 };

    selectionSort(arr, 5);

    for (int i = 0; i < 5; i++)
        assert(arr[i] == expected[i]);
}


void testAverageCase()
{
    int arr[] = { 5, 2, 8, 1, 3 };
    int expected[] = { 1, 2, 3, 5, 8 };

    selectionSort(arr, 5);

    for (int i = 0; i < 5; i++)
        assert(arr[i] == expected[i]);
}


void testDuplicates()
{
    int arr[] = { 7, 7, 3, 3, 1 };
    int expected[] = { 1, 3, 3, 7, 7 };

    selectionSort(arr, 5);

    for (int i = 0; i < 5; i++)
        assert(arr[i] == expected[i]);
}

void testNegatives()
{
    int arr[] = { -5, 8, -2, 0, -10 };
    int expected[] = { -10, -5, -2, 0, 8 };

    selectionSort(arr, 5);

    for (int i = 0; i < 5; i++)
        assert(arr[i] == expected[i]);
}

void testSingleElement()
{
    int arr[] = { 42 };
    int expected[] = { 42 };

    selectionSort(arr, 1);

    assert(arr[0] == expected[0]);
}

void testTwoElements()
{
    int arr[] = { 9, 1 };
    int expected[] = { 1, 9 };

    selectionSort(arr, 2);

    for (int i = 0; i < 2; i++)
        assert(arr[i] == expected[i]);
}

void runTests()
{
    testBestCase();
    testWorstCase();
    testAverageCase();
    testDuplicates();
    testNegatives();
    testSingleElement();
    testTwoElements();

    cout << "Все тесты пройдены успешно!" << endl;
}

void runProgram()
{
    int size;

    cout << "Введите размер массива: ";

    if (!(cin >> size))
    {
        cout << "Ошибка ввода\n";
        return;
    }

    int* arr = new int[size];

    cout << "Введите элементы:\n";

    for (int i = 0; i < size; i++)
    {
        if (!(cin >> arr[i]))
        {
            cout << "Ошибка ввода элемента (нужно число)\n";
            delete[] arr;
            return;
        }
    }
    int choice;
    cout << "\n1 - Сортировка выбором\n";
    cout << "2 - Сортировка выбором (визуализация)\n";

    cin >> choice;

    if (choice == 1)
    {
        selectionSort(arr, size);
    }
    else if (choice == 2)
    {
        selectionSortVisualization(arr, size);
    }
    else
    {
        cout << "Неверный выбор." << endl;
    }
    cout << "\nРезультат:\n";

    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";

    cout << endl;

    delete[] arr;
}
int main()
{
    int mode;

    cout << "Выберите режим:\n";
    cout << "1 - Запуск сортировки\n";
    cout << "2 - Запуск unit тестов\n";
    cout << "Ваш выбор: ";

    cin >> mode;

    if (mode == 1)
        runProgram();
    else if (mode == 2)
        runTests();
    else
        cout << "Неверный режим\n";

    return 0;
}