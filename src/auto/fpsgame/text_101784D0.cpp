/* 1 function from 0x101784D0 to 0x10178501, found by Ghidra. */
#include "common.h"

struct Node_101784D0 {
    unsigned char pad_0[0x2b8];
    Node_101784D0 *next;
};

#pragma optimize("y", off)
extern "C" void __cdecl func_101784D0(Node_101784D0 *node, int *count) {
    Node_101784D0 *head = node;
    *count = 1;
    while (node && node->next) {
        node = node->next;
        (*count)++;
    }
    node->next = head;
}
#pragma optimize("", on)
