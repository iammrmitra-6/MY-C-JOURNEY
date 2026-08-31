#include <stdio.h>

int main() {
    // 2D array: 5 rows (friends), up to 49 characters per name + 1 null terminator
    char friends[5][50] = {
        "Alice",
        "Bob",
        "Charlie",
        "David",
        "Emma"
    };

    // Loop through the 2D array to print each name
    for (int i = 0; i < 5; i++) {
        printf("%s\n", friends[i]);
    }

    return 0;
    //hello
}