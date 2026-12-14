#include <stdio.h>

struct data {
    int no;
    char name[99];
    int e;
    int m;
};

int main(void)
{
    char fname[128];

    if (scanf("%127s", fname) != 1) return 0;

    FILE *fp = fopen(fname, "r");

    if (fp == NULL)
    {
        printf("NG\n");
        return 0;
    }

    struct data student;
    char best_name[99];
    int max_total = -1;
    int found = 0;

    while (fscanf(fp, "%d %98s %d %d",
                  &student.no,
                  student.name,
                  &student.e,
                  &student.m) == 4)
    {
        int total = student.e + student.m;

        if (found == 0 || total > max_total)
        {
            max_total = total;
            found = 1;

            int i = 0;
            while (student.name[i] != '\0')
            {
                best_name[i] = student.name[i];
                i++;
            }
            best_name[i] = '\0';
        }
    }

    if (found == 0)
    {
        printf("EMPTY\n");
    }
    else
    {
        printf("%s %d\n", best_name, max_total);
    }

    fclose(fp);

    return 0;
}
