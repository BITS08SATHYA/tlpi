//
// Created by sathipa on 22/8/25.
//
#include <stdio.h>
#include <unistd.h>
#include <string.h>

int main(void){

    char buf[100];

//    write low level system calls (raw fd)
    write(3, "Enter text (syscall): ", 23);


    return 0;

}