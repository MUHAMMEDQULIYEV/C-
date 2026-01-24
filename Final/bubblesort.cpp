#include <bits/stdc++.h>

using namespace std;
void buble_sort(int[], int);
int main()
{
    int A[] = {11, 2, 43, 4, 55, 16};
    int size = sizeof(A) / sizeof(int);

    return 0;
}

void buble_sort(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        bool unswapped = true;
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j++])
            {
                swap(arr[j], arr[j + 1]);
                unswapped = false;
            }
        }
        if (unswapped)
            break;
    }
}