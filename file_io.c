#include <stdio.h>
#include <ctype.h>
#include "student.h"

int read_students(const char *path, Student *arr, int max_n)
{
    FILE *fp = fopen(path, "r");
    if (!fp) {
        fprintf(stderr, "错误：无法打开文件 %s\n", path);
        return -1;
    }
    char line[MAX_LINE];
    int n = 0, lineno = 0;
    while (fgets(line, sizeof(line), fp) != NULL) {
        lineno++;
        int blank = 1;
        for (char *p = line; *p != '\0'; p++) {
            if (!isspace((unsigned char)*p)) { blank = 0; break; }
        }
        if (blank) continue;
        Student s;
        if (sscanf(line, "%31s %63s %d", s.id, s.name, &s.score) != 3) {
            fprintf(stderr, "错误：第 %d 行格式不正确（应为：学号 姓名 成绩）\n", lineno);
            fclose(fp);
            return -1;
        }
        if (s.score < 0 || s.score > 100) {
            fprintf(stderr, "错误：第 %d 行成绩 %d 不在 0~100 范围内\n", lineno, s.score);
            fclose(fp);
            return -1;
        }
        if (n >= max_n) {
            fprintf(stderr, "错误：学生数量超过上限 %d\n", max_n);
            fclose(fp);
            return -1;
        }
        arr[n++] = s;
    }
    fclose(fp);
    if (n == 0) {
        fprintf(stderr, "错误：文件 %s 中没有有效记录\n", path);
        return -1;
    }
    return n;
}

int count_nonempty_lines(const char *path)
{
    FILE *fp = fopen(path, "r");
    if (!fp) return -1;
    char line[MAX_LINE];
    int count = 0;
    while (fgets(line, sizeof(line), fp) != NULL) {
        int nonempty = 0;
        for (char *p = line; *p != '\0'; p++) {
            if (!isspace((unsigned char)*p)) { nonempty = 1; break; }
        }
        if (nonempty) count++;
    }
    fclose(fp);
    return count;
}
