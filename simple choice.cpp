#include <iostream>
using namespace std;

void simplechoice_asc(int* mass, int n) 
{
    for (int i = 0; i < n - 1; i++)
    {
        int min = i;
        for (int j = i + 1; j < n; j++)
            if (mass[j] < mass[min])
                min = j;
        int tmp = mass[i];
        mass[i] = mass[min];
        mass[min] = tmp;
    }
}

void simplechoice_desc(int* mass, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int max = i;
        for (int j = i + 1; j < n; j++)
            if (mass[j] > mass[max])
                max = j;
        int tmp = mass[i];
        mass[i] = mass[max];
        mass[max] = tmp;
    }
}
