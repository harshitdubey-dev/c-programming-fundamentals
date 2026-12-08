#include <stdio.h>

typedef struct {
    int roll_no;
    char name[50];
    float marks;
} Student;

void print_student(const Student *s) {
    printf("Roll: %d | Name: %-10s | Marks: %.1f\n",
           s->roll_no, s->name, s->marks);
}

const Student *find_topper(const Student list[], int count) {
    const Student *top = &list[0];
    for (int i = 1; i < count; i++) {
        if (list[i].marks > top->marks) {
            top = &list[i];
        }
    }
    return top;
}

int main(void) {
    Student batch[] = {
        {101, "Aarav", 84.5f},
        {102, "Diya", 92.0f},
        {103, "Rohan", 78.5f}
    };
    int count = sizeof(batch) / sizeof(batch[0]);

    for (int i = 0; i < count; i++) {
        print_student(&batch[i]);
    }

    const Student *topper = find_topper(batch, count);
    printf("\nTopper: %s (%.1f)\n", topper->name, topper->marks);
    return 0;
}
