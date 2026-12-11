// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int count_lines(const char *filename) {
    FILE *file = fopen(filename, "r");
    if (!file) {
        return -1;
    }

    int lines = 0;
    int ch;
    int last_char = '\n';

    while ((ch = fgetc(file)) != EOF) {
        if (ch == '\n') {
            lines++;
        }
        last_char = ch;
    }

    if (last_char != '\n') {
        lines++;
    }

    fclose(file);
    return lines;
}

int main(void) {
    // 1. Create a sample file so the program runs standalone
    FILE *file = fopen("sample.txt", "w");
    if (!file) {
        perror("Failed to create file");
        return 1;
    }
    fprintf(file, "Line 1\nLine 2\nLine 3");
    fclose(file);

    // 2. Count and print the lines
    int total_lines = count_lines("sample.txt");
    if (total_lines < 0) {
        perror("Failed to read file");
        return 1;
    }

    printf("Total lines: %d\n", total_lines);
    return 0;
}

