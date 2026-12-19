/* 1 function from 0x10146CD0 to 0x10146D0A, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
char *func_10146CD0(const char *string, const char *control)
{
    unsigned char map[32];
    const unsigned char *str = (const unsigned char *)string;
    const unsigned char *ctrl = (const unsigned char *)control;
    int c;
    int count;

    for (count = 0; count < 32; count++)
        map[count] = 0;

    while (*ctrl) {
        map[*ctrl >> 3] |= 1 << (*ctrl & 7);
        ctrl++;
    }

    while ((c = *str++) != 0) {
        if (map[c >> 3] & (1 << (c & 7)))
            return (char *)(str - 1);
    }
    return 0;
}
#pragma optimize("y", on)
