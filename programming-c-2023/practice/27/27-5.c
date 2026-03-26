#include <stdio.h>
#include <stdlib.h>

#define last_byte(ptr) (*((unsigned char*)ptr + sizeof(*(ptr)) - 1))
