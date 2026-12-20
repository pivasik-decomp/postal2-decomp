/* 1 function from 0x11031DD0 to 0x11031E65, found by Ghidra. */
#include "common.h"
#include "child_controls.h"

void *Control_1104DB9C_15802::func_11031DD0(unsigned flags) {
    this->Control_1104DB9C_15802::~Control_1104DB9C_15802();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
