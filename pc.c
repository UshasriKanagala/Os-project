#include <stdio.h>
#include <windows.h>

int main() {
    printf("Program started\n");

    int buffer[5];
    int count = 0;

    while (2) {
        Sleep(1000);

        if (count < 5) {
            buffer[count] = count + 1;
            printf("Produced: %d\n", buffer[count]);
            count++;
        } else {
            printf("Buffer FULL\n");
        }

        Sleep(2000);

        if (count > 0) {
            printf("Consumed: %d\n", buffer[count-1]);
            count--;
        } else {
            printf("Buffer EMPTY\n");
        }
    }

    return 0;
}
