#ifndef STUDENT_H
#define STUDENT_H

#define MAX_NAME 64
#define MAX_LINE 256
#define MAX_STUDENTS 1000

typedef struct {
    char id[32];
    char name[MAX_NAME];
    int score;
} Student;

int read_students(const char *path, Student *arr, int max_n);
void compute_statistics(const Student *arr, int n, double *avg, int *max, int *min);
void sort_by_score_desc(Student *arr, int n);

int count_nonempty_lines(const char *path);

#endif
