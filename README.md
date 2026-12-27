# student_analyzer 学生成绩统计程序

## 功能
读取含“学号 姓名 成绩”三列的学生文件，统计学生人数、平均分、最高分、最低分，并按成绩从高到低排序输出；同时检查文件能否打开、格式是否正确、成绩是否在 0~100 范围内。

## 编译方法
    make          # 编译生成 ./student_analyzer
    make clean    # 清理 .o 文件和可执行文件

## 使用方法
    ./student_analyzer /home/cxr0252522/linux_project/data/students.txt
输出示例：学生人数 30，平均分 80.20，最高分 97，最低分 55。

## 文件说明
- `main.c`：程序入口与结果输出
- `student.h`：结构体与函数声明
- `file_io.c`：数据读取与输入检查
- `statistics.c`：成绩统计
- `sort.c`：按成绩降序排序
- `Makefile`：编译与清理规则
