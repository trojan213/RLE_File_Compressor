#include <stdio.h>
#include <stdlib.h>

int main() {
    unsigned char character;
    unsigned char count;

    // Keep reading pairs of character and count from stdin
    while (fread(&character, 1, 1, stdin) == 1 && fread(&count, 1, 1, stdin) == 1) {
        for (int i = 0; i < count; i++) {
            fwrite(&character, 1, 1, stdout);
        }
    }

    return 0;
}
