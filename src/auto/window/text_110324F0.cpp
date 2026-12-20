/* 1 function from 0x110324F0 to 0x11032585, found by Ghidra. */
#include "common.h"
#include "child_controls.h"

void *Control_11053898_15821::func_110324F0(unsigned flags) {
    this->Control_11053898_15821::~Control_11053898_15821();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
