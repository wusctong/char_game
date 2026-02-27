#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char map_0[10][10] = {{'@', '@', '@', '@', '@', '@', '@', '@', '@', '@'},
                      {'@', '@', '@', '@', '@', '@', '@', '@', '@', '@'},
                      {'@', '@', '@', '@', '@', '@', '@', '@', '@', '@'},
                      {'@', '@', '@', '@', '@', '@', '@', '@', '@', '@'},
                      {'@', '@', '@', '@', '@', '@', '@', '@', '@', '@'},
                      {'@', '@', '@', '@', '@', '@', '@', '@', '@', '@'},
                      {'@', '@', '@', '@', '@', '@', '@', '@', '@', '@'},
                      {'@', '@', '@', '@', '@', '@', '@', '@', '@', '@'},
                      {'@', '@', '@', '@', '@', '@', '@', '@', '@', '@'},
                      {'@', '@', '@', '@', '@', '@', '@', '@', '@', '@'}};

char** create_level(char** map, unsigned int width, unsigned int height) {
    char** arr = (char**)malloc(height * sizeof(char*));
    if (arr == NULL) {
        perror("Failed to Create Level.");
        return NULL;
    }

    for (int i = 0; i < height; i++) {
        arr[i] = (char*)malloc(width * sizeof(char));
        if (arr[i] == NULL) {
            perror("Failed to Create Level.");
            for (int j = 0; j < i; j++) free(arr[j]);
            free(arr);
            return NULL;
        }
        memcpy(arr[i], map + i * width, width * sizeof(char));
    }

    return arr;
}

void destroy_level(char** level, unsigned int height) {
    for (int i = 0; i < height; i++) free(level[i]);
    free(level);
}

int main(int argc, char* argv[]) {
    int width = 10, height = 10;

    char** arr = (char**)malloc(height * sizeof(char*));
    if (arr == NULL) {
        perror("Failed to Create Map.");
        return 1;
    }

    for (int i = 0; i < height; i++) {
        arr[i] = (char*)malloc(width * sizeof(char));
        if (arr[i] == NULL) {
            perror("Failed to Create Map.");
            return 0;
        }
    }

    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            printf("%c", arr[y][x]);
        }
    }
    free(arr);

    return 0;
}
