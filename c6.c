#include <stdio.h>
#include <stdlib.h>   
#include <unistd.h>  

int main() {
    system("clear");  

    for (int i = 1; i <= 130; i++) {
        printf("\033[1;31m\033[44m sorry \033[0m\n"); 
        usleep(340000);  
    }

    return 0;
}
