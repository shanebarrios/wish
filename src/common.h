#ifndef COMMON_H
#define COMMON_H

#include <stddef.h>
#include <stdlib.h>

#define DA_DEFINE(name, T)                                                     \
  typedef struct name {                                                        \
    T *data;                                                                   \
    size_t count;                                                              \
    size_t capacity;                                                           \
  } name##_t;

#define DA_INIT(xs, cap)                                                       \
  do {                                                                         \
    (xs).count = 0;                                                            \
    (xs).capacity = cap;                                                       \
    (xs).data = malloc(sizeof(*(xs).data) * cap);                              \
  } while (0)

#define DA_APPEND(xs, x)                                                       \
  do {                                                                         \
    if ((xs).count >= (xs).capacity) {                                         \
      if ((xs).capacity == 0)                                                  \
        (xs).capacity = 16;                                                    \
      else                                                                     \
        (xs).capacity *= 2;                                                    \
      (xs).data = realloc((xs).data, (xs).capacity * sizeof(*(xs).data));      \
    }                                                                          \
    (xs).data[(xs).count++] = x;                                               \
  } while (0)

DA_DEFINE(str, char)
DA_DEFINE(str_array, char *);

#define WISH_ERROR_MSG "An error has occurred\n"

#define PRINT_ERROR()                                                          \
  write(STDERR_FILENO, WISH_ERROR_MSG, strlen(WISH_ERROR_MSG))

// The given test cases use slightly different grammar rules which are inferior
// in my opinion. Use this to conditionally compile in hacks to please the
// tester
#define HACK_TO_PLEASE_TEST

typedef struct wish {
  char **path;
  size_t path_len;
} wish_t;

#endif
