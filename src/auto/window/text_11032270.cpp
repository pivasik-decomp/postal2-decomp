/* 1 function from 0x11032270 to 0x11032305, found by Ghidra. */
#include "common.h"
#include "child_controls.h"

void *Control_110539D4_15816::func_11032270(unsigned flags) {
    this->Control_110539D4_15816::~Control_110539D4_15816();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
