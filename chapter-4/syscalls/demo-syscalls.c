//
// Created by sathipa on 22/8/25.
//
#include <unistd.h>
#include <fcntl.h>

int main(void){

//    Works: fd = 1 is stdout
    write(1, "Hello via stdout\n ", 18);

//    Fails: fd = 3 is not open yet
    if (write(3, "This is will fail\n ", 15) == -1){
        write(2, "This goes to a file\n", 21);
    }

//    Now open a file (this will occupy fd =3 the next free slot)
    int fd = open("output.txt", O_CREAT | O_WRONLY, 0644);

    write(fd, "This goes to a file\n", 21);

    close(fd);

    return 0;

}