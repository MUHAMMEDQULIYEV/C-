#include <bits/stdc++.h>

using namespace std;

int linear_search(int [],int, int);




int main()
{
    int k;
    cin >> k;
    int A[] = {1, 2, 3, 4, 5, 6};
    int size = sizeof(A) / sizeof(A[0]);
    int result = linear_search(A, k, size);

    return 0;
}


int linear_search(int arr[],int k, int size){
  for(int i=0;i<size;i++)
  {
    if (arr[i]==k)
    return i;
  }
  return -1;
}