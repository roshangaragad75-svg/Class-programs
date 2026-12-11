// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

int main(void) {
    struct Student students[3] = {
        {"Aarav", 101, 88.5f},
        {"Meera", 102, 94.0f},
        {"Rohan", 103, 79.5f}
    };

    int top_index = 0;
    for (int i = 1; i < 3; i++) {
        if (students[i].marks > students[top_index].marks) {
            top_index = i;
        }
    }

    printf("Topper: %s (Roll %d) with %.1f marks\n",
           students[top_index].name,
           students[top_index].roll,
           students[top_index].marks);

    return 0;
}
