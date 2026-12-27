#include <stdlib.h>
#include "student.h"

static int cmp_score_desc(const void *a, const void *b)
{
    const Student *sa = (const Student *)a;
    const Student *sb = (const Student *)b;
    return sb->score - sa->score;
}

void sort_by_score_desc(Student *arr, int n)
{
    qsort(arr, n, sizeof(Student), cmp_score_desc);
}
