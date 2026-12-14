#include <iostream>
#include <vector>
using namespace std;

int search(vector<int> &arr, int target)
{
    int st = 0, end = arr.size() - 1;

    while (st <= end)
    {

        int mid = st + (end - st) / 2;

        if (target == arr[mid])
        {
            return mid;
        }

        // check for sorted
        if (arr[st] <= arr[mid])
        { // left sorted
            if (arr[st] <= target && target <= arr[mid])
            {
                end = mid - 1;
            }
            else
            {
                st = mid + 1;
            }
        }
        else
        { // right sorted
            if (arr[mid] <= target && target <= arr[end])
            {
                st = mid + 1;
            }
            else
            {
                end = mid - 1;
            }
        }
    }

    return -1;
}

int main()
{
    vector<int> arr = { 3, 4, 5, 6, 7, 0, 1, 2 };
    int target = 0;

    cout << search(arr, target) << endl;

    return 0;
}