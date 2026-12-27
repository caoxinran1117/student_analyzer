#include "student.h"

void compute_statistics(const Student *arr, int n, double *avg, int *max, int *min)
{
    int sum = 0;
    *avg = 0.0;
    *max = arr[0].score;
    *min = arr[0].score;
    for (int i = 0; i < n; i++) {
        sum += arr[i].score;
        if (arr[i].score > *max) *max = arr[i].score;
        if (arr[i].score < *min) *min = arr[i].score;
    }
    if (n > 0) *avg = (double)sum / n;
}
