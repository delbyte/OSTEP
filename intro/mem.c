#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include "common.h"

int main(int argc, char *argv[]) {
    int *p =  malloc(sizeof(int));
    assert(p != NULL);

    printf("(%d) Address pointed to by p: %p \n", getpid(), p);
    *p = 0 ;
    while(*p < 10) {
        Spin(1);
        *p += 1;
        printf("(%d) Value of p:%d", getpid(), *p);
    }
    return 0;
}