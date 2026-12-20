/* 1 function from 0x11032AA0 to 0x11032B10, found by Ghidra. */
#include "common.h"
#include "recon_window.h"

void *Window_11054890::func_11032AA0(unsigned flags) {
    this->Window_11054890::~Window_11054890();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
