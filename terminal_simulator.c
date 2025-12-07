#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

void random_chars(int len) {
    for(int i = 0; i < len; i++) {
        char c = (rand() % 94) + 33; // printable chars
        printf("%c", c);
        fflush(stdout);
        usleep(10000); // slow print
    }
}

int main() {
    srand(time(NULL));

    printf("Initializing secure terminal...\n");
    sleep(1);

    for(int i = 0; i < 20; i++) {
        random_chars(40);
        printf("\n");
        usleep(50000);
    }

    printf("\n");
    printf("ACCESS GRANTED\n");
    printf("Secret Message: YOU ARE AWESOME 😎\n");

    return 0;
}
