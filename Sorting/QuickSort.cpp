#include <iostream>
using namespace std;

int Partition(int *arr, int s, int e)
{
    int pivot = arr[s];
    cout<<pivot<<endl;
    int count = 0;

    // count the all smallest value of pivot;
    for (int i = s + 1; i <= e; i++)
    {
        if (pivot > arr[i])
        {                                      
            count++;
        }
    }

    // swap the pivot to its correct position
    int index = s + count;
    swap(arr[s], arr[index]);

    int i = s;
    int j = e;
    while (i < index && j > index)
    {
        // if aldready array is small in left side then i++;
        while (arr[i] < pivot)
        {
            i++;
        }
        // if aldready array is small in right side then j--;
        while (arr[j] > pivot)
        {
            j--;
        }

        // if both values are not in correct side then swap the both values
        if (i < index && j > index)
        {
            swap(arr[i++], arr[j--]);
        }
    }
    return index;
}
void QuickSort(int *arr, int s, int e)
{
    if (s >= e)
    {
        return;
    }

    // partation value find (with correct position)
    int p = Partition(arr, s, e);

    // sort the left part (recursion)
    QuickSort(arr, s, p - 1);
    // sort the right part (recursion)
    QuickSort(arr, p + 1, e);
}
int main()
{
    int n = 5;
    int arr[n] = {4,5,1,6,2};

    QuickSort(arr, 0, n - 1);

    // Print the array;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}