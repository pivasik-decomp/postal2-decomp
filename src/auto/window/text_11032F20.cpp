/* 1 function from 0x11032F20 to 0x11032F90, found by Ghidra. */
#include "common.h"
#include "recon_window.h"

void *Window_11052980::func_11032F20(unsigned flags) {
    this->Window_11052980::~Window_11052980();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
