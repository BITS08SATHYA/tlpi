//
// Created by sathipa on 28/8/25.
//
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include "error_functions.h"

void errExit(const char *format, ...) {
    va_list arglist;

    va_start(arglist, format);
    vfprintf(stderr, format, arglist);
    va_end(arglist);

    if (errno != 0)
        fprintf(stderr, " : %s\n", strerror(errno));
    else
        fprintf(stderr, "\n");

    exit(EXIT_FAILURE);
}
