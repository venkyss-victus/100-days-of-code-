/*
Day 51
Question 101 (Logic Enhancers):
Write a Program to take a sorted array(say nums[]) and an integer (say target) as inputs. The elements in the sorted array might be repeated. You need to print the first and last occurrence of the target and print the index of first and last occurrence. Print -1, -1 if the target is not present.
Follow-up(optional): Can you do it in O(log n) Time Complexity?
*/
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

int find_occurrence(const int arr[], int n, int target, int find_last)
{
    int left = 0;
    int right = n - 1;
    int result = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] < target) {
            left = mid + 1;
        } else if (arr[mid] > target) {
            right = mid - 1;
        } else {
            result = mid;
            if (find_last)
                left = mid + 1;
            else
                right = mid - 1;
        }
    }

    return result;
}

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1 || n < 0 ||
        (size_t)n > SIZE_MAX / sizeof(int))
        return 1;

    int *arr = malloc((size_t)n * sizeof *arr);
    if (n > 0 && arr == NULL)
        return 1;

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            free(arr);
            return 1;
        }
    }

    int target;
    if (scanf("%d", &target) != 1) {
        free(arr);
        return 1;
    }

    int first = find_occurrence(arr, n, target, 0);
    int last = find_occurrence(arr, n, target, 1);
    printf("%d, %d\n", first, last);

    free(arr);
    return 0;
}
