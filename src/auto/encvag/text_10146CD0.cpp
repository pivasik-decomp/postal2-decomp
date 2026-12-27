/* 1 function from 0x10146CD0 to 0x10146D0A, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
char *func_10146CD0(const char *string, const char *control)
{
    const unsigned char *str = (const unsigned char *)string;
    const unsigned char *ctrl = (const unsigned char *)control;

    while (*ctrl)
        ctrl++;

    while (*str)
        str++;

    return 0;
}
#pragma optimize("y", on)
