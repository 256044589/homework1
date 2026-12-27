#include <stdio.h>

#define N 5

typedef struct {
    char id[12];
    char name[21];
    int score[3];
    double average;
} Student;

int main() {
    Student students[N];
    int i, j;
    int max_index = 0;
    double max_average;

    // 输入学生信息
    for (i = 0; i < N; i++) {
        scanf("%s %s %d %d %d",
              students[i].id,
              students[i].name,
              &students[i].score[0],
              &students[i].score[1],
              &students[i].score[2]);

        students[i].average =
            (students[i].score[0] +
             students[i].score[1] +
             students[i].score[2]) / 3.0;
    }

    // 输出每位学生的信息和平均分
    for (i = 0; i < N; i++) {
        printf("第%d名学生信息:%s, %s, %.2f\n",
               i + 1,
               students[i].id,
               students[i].name,
               students[i].average);
    }

    // 查找平均分最高的学生
    max_average = students[0].average;

    for (i = 1; i < N; i++) {
        if (students[i].average > max_average) {
            max_average = students[i].average;
            max_index = i;
        }
    }

    printf("平均分最高的学生信息:%s, %s, %.2f\n",
           students[max_index].id,
           students[max_index].name,
           max_average);

    return 0;
}
