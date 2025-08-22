//
// Created by sathipa on 22/8/25.
//
#include <sys/stat.h>
#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>

#ifndef BUF_SIZE
#define BUF_SIZE 1024
#endif

int main(int argc, char *argv[]){
    int inputfd, outputfd, openFlags;
    mode_t filePerms;
    ssize_t numRead;
    char buf[BUF_SIZE];


    if (argc != 3 || strcmp(argv[1], "--help") == 0){
        printf("%s old-file new-file\n" , argv[0]);
        exit(EXIT_FAILURE);
    }

//    Open input and output fds
    inputfd = open(argv[1], O_RDONLY);
    if (inputfd == -1){
        printf("Opening file %s", argv[1]);
    }

    openFlags = O_CREAT | O_WRONLY | O_TRUNC;
    filePerms = S_IRUSR | S_IWUSR | S_IRGRP | S_IROTH | S_IWOTH;

    outputfd = open(argv[2], openFlags, filePerms);

    if (outputfd == -1){
        printf("Opening file %s", argv[2]);
    }

    while ((numRead = read(inputfd, buf, BUF_SIZE)) > 0){
        if (write(outputfd, buf, numRead) != numRead){
            printf("Could not write whole buffer");
        }
    }

    if (numRead == -1) {
        printf("read error");
    }

    if (close(inputfd) == -1) {
        printf("close input");
    }

    if (close(outputfd) == -1) {
        printf("close output");
    }

    exit(EXIT_SUCCESS);







}
