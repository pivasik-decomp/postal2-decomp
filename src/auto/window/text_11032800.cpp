/* 1 function from 0x11032800 to 0x11032895, found by Ghidra. */
#include "common.h"
#include "child_controls.h"

void *Control_11052FA4_15826::func_11032800(unsigned flags) {
    this->Control_11052FA4_15826::~Control_11052FA4_15826();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
