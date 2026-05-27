#include <stdio.h>
#include <stdlib.h>  
#include <unistd.h>  

int main() {
    system("clear");  

    for (int i = 0; i < 100; i++) { 
        printf("\033[1;31m\033[44m SORRY \033[0m\n");  
        sleep(1);  
    }

    return 0;
}
