#include "cfuncs.h"
#include <stdio.h>
#include <string.h>

void test_strlen() {
    const char* str = "Hello, World!";
    printf("Testing my_strlen:\n");
    printf("String: '%s', Length: %zu\n", str, my_strlen(str));
}

void test_strchr() {
    const char* str = "Hello, World!";
    char* found;
    printf("\nTesting my_strchr:\n");
    found = my_strchr(str, 'W');
    if (found) {
        printf("Character 'W' found at substring: %s\n", found);
    } else {
        printf("Character 'W' not found.\n");
    }
}

void test_memset() {
    char buffer[20];
    my_memset(buffer, 'X', sizeof(buffer) - 1);
    buffer[sizeof(buffer) - 1] = '\0';
    printf("\nTesting my_memset:\n");
    printf("Buffer: %s\n", buffer);
}

void test_memcpy() {
    char dest[20];
    const char* src = "Copy this.";
    my_memcpy(dest, src, strlen(src) + 1);
    printf("\nTesting my_memcpy:\n");
    printf("Source: %s\n", src);
    printf("Copied: %s\n", dest);
}

void test_strcmp() {
    printf("\nTesting my_strcmp:\n");
    printf("strcmp('abc', 'abc') = %d\n", my_strcmp("abc", "abc"));
    printf("strcmp('abc', 'abd') = %d\n", my_strcmp("abc", "abd"));
    printf("strcmp('abd', 'abc') = %d\n", my_strcmp("abd", "abc"));
    printf("strcmp('', 'abc') = %d\n", my_strcmp("", "abc"));
    printf("strcmp('abc', '') = %d\n", my_strcmp("abc", ""));
    printf("strcmp('', '') = %d\n", my_strcmp("", ""));
}

void test_memmove() {
    char buffer[20] = "abcdefghij";
    printf("\nTesting my_memmove (overlapping regions):\n");
    printf("Original buffer: %s\n", buffer);
    my_memmove(buffer + 2, buffer, 5);
    printf("Buffer after memmove: %s\n", buffer);
}

void test_strncmp() {
    printf("\nTesting my_strncmp:\n");
    printf("strncmp('abcdef', 'abg', 2) = %d\n", my_strncmp("abcdef", "abg", 2));
    printf("strncmp('abcdef', 'abg', 3) = %d\n", my_strncmp("abcdef", "abg", 3));
}

void test_strcasecmp() {
    printf("\nTesting my_strcasecmp:\n");
    printf("strcasecmp('Hello', 'hello') = %d\n", my_strcasecmp("Hello", "hello"));
    printf("strcasecmp('apple', 'Apple') = %d\n", my_strcasecmp("apple", "Apple"));
    printf("strcasecmp('Hello', 'world') = %d\n", my_strcasecmp("Hello", "world"));
}

void test_index() {
    const char* str = "Hello, World!";
    char* found;
    printf("\nTesting my_index:\n");
    found = my_index(str, 'W');
    if (found) {
        printf("Character 'W' found at substring: %s\n", found);
    } else {
        printf("Character 'W' not found.\n");
    }
}

void test_read_write() {
    char buffer[256];
    ssize_t bytes_read;

    printf("\nTesting my_read and my_write:\n");

    // Prompt user
    my_write(1, "Enter some text: ", 17);

    // Read user input
    bytes_read = my_read(0, buffer, sizeof(buffer) - 1);

    if (bytes_read > 0) {
        buffer[bytes_read] = '\0'; // ensure null termination
        my_write(1, "You entered: ", 13);
        my_write(1, buffer, bytes_read);
    }

    my_write(1, "\n", 1);
}

int main() {
    test_strlen();
    test_strchr();
    test_memset();
    test_memcpy();
    test_strcmp();
    test_memmove();
    test_strncmp();
    test_strcasecmp();
    test_index();
    test_read_write();
    return 0;
}