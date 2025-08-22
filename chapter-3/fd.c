//
// Created by sathipa on 20/8/25.
//
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <errno.h>
#include <unistd.h>
#include <string.h>

int main(){

    int fd;
    ssize_t cnt;
    char buf[100];

//    Try to open a non-existent file --> should fail
    fd = open("nonexistent.txt", O_RDONLY );

    printf("File Descriptor: %d\n" , fd);

    if (fd == -1){
        perror("Open failed");
    }

    if (close(-1) == -1){
        perror("Close failed"); // prints error based on errno
    }

    cnt = read(-1, buf, sizeof(buf));

    printf("Read file descriptor: %ld\n", cnt);

    if (cnt == -1){
        if (errno == EINTR){
            fprintf(stderr, "read was interrupted by a signal\n");
        }else{
            fprintf(stderr, "read failed: %s\n" , strerror(errno));
        }
    }

    return 0;
}