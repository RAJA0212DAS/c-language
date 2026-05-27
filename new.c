 #include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    system("clear");  // Clears the terminal

    for (int i = 1; i <= 10000; i++) {
        // Print number with colored message
        printf("\033[1;31m\033[44m I LOVE YOU %d \033[0m\n", i);
        usleep(340000);  // Delay of 0.34 seconds
    }

    return 0;
}
