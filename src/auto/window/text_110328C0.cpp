/* 1 function from 0x110328C0 to 0x11032955, found by Ghidra. */
#include "common.h"
#include "child_controls.h"

void *Control_11052BFC_15827::func_110328C0(unsigned flags) {
    this->Control_11052BFC_15827::~Control_11052BFC_15827();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
