/* 1 function from 0x11032E60 to 0x11032EF5, found by Ghidra. */
#include "common.h"
#include "child_controls.h"

void *Control_11052D34_15836::func_11032E60(unsigned flags) {
    this->Control_11052D34_15836::~Control_11052D34_15836();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
