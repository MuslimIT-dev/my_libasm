#ifndef CFUNCS_H
#define CFUNCS_H

#include <stddef.h> // size_t
#include <unistd.h> // ssize_t

extern size_t my_strlen(const char* s);
extern char* my_strchr(const char* s, int c);
extern void* my_memset(void* dest, int c, size_t n);
extern void* my_memcpy(void* dest, const void* src, size_t n);
extern int my_strcmp(const char* s1, const char* s2);
extern void* my_memmove(void* dest, const void* src, size_t n);
extern int my_strncmp(const char* s1, const char* s2, size_t n);
extern int my_strcasecmp(const char* s1, const char* s2);
extern char* my_index(const char* s, int c);

// System calls
extern ssize_t my_read(int fd, void *buf, size_t count);
extern ssize_t my_write(int fd, const void *buf, size_t count);

#endif