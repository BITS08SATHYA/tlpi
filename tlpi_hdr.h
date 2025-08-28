//
// Created by sathipa on 28/8/25.
//

#ifndef TLPI_HDR_H
#define TLPI_HDR_H

#include <sys/types.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <errno.h>
#include <string.h>

#include "get_num.h"    /* Functions for handling numeric arguments */
#include "error_functions.h"  /* Error-handling functions */

typedef enum { FALSE, TRUE } Boolean;

#define min(m,n)        ((m) < (n) ? (m) : (n))
#define max(m,n)        ((m) > (n) ? (m) : (n))

#endif //TLPI_HDR_H
