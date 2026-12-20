/* 1 function from 0x11032330 to 0x110323C5, found by Ghidra. */
#include "common.h"
#include "child_controls.h"

void *Control_11053D8C_15817::func_11032330(unsigned flags) {
    this->Control_11053D8C_15817::~Control_11053D8C_15817();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
