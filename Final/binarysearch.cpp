#include <bits/stdc++.h>

using namespace std;

int binary_arr(int[], int, int);
int main()
{
    int k;
    cin >> k;
    int A[] = {1, 2, 3, 4, 5, 6};

    return 0;
}

int binary_arr(int arr[], int left, int right, int searched)
{
    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (arr[mid] == searched)
        {
            return mid;
        }
        else
        {
            if (arr[mid] > arr[left])
            {
                left = mid + 1;
            }
            else
            {
                right = mid - 1;
            }
        }
    }
    return -1;
}