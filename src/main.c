#include "wuotan.h"
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <libssh/libssh.h>
#include <pthread.h>

int main() {
    pthread_t thread;
    for (int i = 0; i < 32; i++) {
        pthread_create(&thread, NULL, crack, NULL);
        sleep(1);
    }
    
    pthread_join(thread, NULL);
    return 0;
}