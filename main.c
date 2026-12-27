#include <stdio.h>
#include "student.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fprintf(stderr, "用法: %s <students.txt 路径>\n", argv[0]);
        return 1;
    }
    Student arr[MAX_STUDENTS];
    int n = read_students(argv[1], arr, MAX_STUDENTS);
    if (n < 0) return 1;

    double avg;
    int max, min;
    compute_statistics(arr, n, &avg, &max, &min);
    printf("学生总人数: %d\n", n);
    printf("平均分: %.2f\n", avg);
    printf("最高分: %d\n", max);
    printf("最低分: %d\n", min);

    sort_by_score_desc(arr, n);
    printf("\n按成绩从高到低排序:\n");
    printf("%-12s %-10s %s\n", "学号", "姓名", "成绩");
    for (int i = 0; i < n; i++)
        printf("%-12s %-10s %d\n", arr[i].id, arr[i].name, arr[i].score);
    int nonempty = count_nonempty_lines(argv[1]);
    if (nonempty < 0) {
        fprintf(stderr, "错误：无法统计非空行\n");
        return 1;
    }
    printf("\n非空行数: %d\n", nonempty);
    return 0;
}
