/* 1 function from 0x11032180 to 0x11032215, found by Ghidra. */
#include "common.h"
#include "child_controls.h"

void *Control_11051DA8_15814::func_11032180(unsigned flags) {
    this->Control_11051DA8_15814::~Control_11051DA8_15814();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
