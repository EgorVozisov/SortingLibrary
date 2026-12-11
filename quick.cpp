#include <iostream>
using namespace std;

void quick_asc(int* mass, int left, int right)
{
    int i = left, j = right;
    int pivot = mass[(left + right) / 2];

    while (i <= j)
    {
        while (mass[i] < pivot) i++;
        while (mass[j] > pivot) j--;
        if (i <= j)
        {
            int tmp = mass[i];
            mass[i] = mass[j];
            mass[j] = tmp;
            i++;
            j--;
        }
    }
    if (left < j)  quick_asc(mass, left, j);
    if (i < right) quick_asc(mass, i, right);
}

void quick_desc(int* mass, int left, int right)
{
    int i = left, j = right;
    int pivot = mass[(left + right) / 2];

    while (i <= j)
    {
        while (mass[i] > pivot) i++;
        while (mass[j] < pivot) j--;
        if (i <= j)
        {
            int tmp = mass[i];
            mass[i] = mass[j];
            mass[j] = tmp;
            i++;
            j--;
        }
    }
    if (left < j)  quick_desc(mass, left, j);
    if (i < right) quick_desc(mass, i, right);
}

void sort_quick_asc(int* mass, int n) 
{
    if (n > 1)
        quick_asc(mass, 0, n - 1);
}

void sort_quick_desc(int* mass, int n)
{
    if (n > 1)
        quick_desc(mass, 0, n - 1);
}