//
// Created by sathipa on 20/8/25.
//
#include <stdio.h>
#include <gnu/libc-version.h>

int main(){

    const char *version = gnu_get_libc_version();

    printf("GNU C library version: %s\n", version);

    return 0;

}