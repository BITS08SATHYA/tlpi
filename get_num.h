//
// Created by sathipa on 28/8/25.
//

#ifndef GET_NUM_H
#define GET_NUM_H

/* Functions to convert string to int/long, with error checking */

int getInt(const char *arg, int flags, const char *name);
long getLong(const char *arg, int flags, const char *name);

#define GN_NONNEG   01   /* Value must be >= 0 */
#define GN_GT_0     02   /* Value must be > 0 */

#define GN_ANY_BASE 010  /* Can be any base */
#define GN_BASE_8   020  /* Value is expressed in octal */
#define GN_BASE_16  040  /* Value is expressed in hex */

#endif
