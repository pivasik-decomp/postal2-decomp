/* 1 function from 0x11032B30 to 0x11032BC5, found by Ghidra. */
#include "common.h"
#include "child_controls.h"

void *Control_1104BA60_15831::func_11032B30(unsigned flags) {
    this->Control_1104BA60_15831::~Control_1104BA60_15831();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
