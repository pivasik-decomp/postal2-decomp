/* 1 function from 0x11032D40 to 0x11032DB0, found by Ghidra. */
#include "common.h"
#include "recon_window.h"

void *Window_11052524::func_11032D40(unsigned flags) {
    this->Window_11052524::~Window_11052524();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
