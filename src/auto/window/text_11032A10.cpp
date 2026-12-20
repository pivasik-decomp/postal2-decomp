/* 1 function from 0x11032A10 to 0x11032A80, found by Ghidra. */
#include "common.h"
#include "recon_window.h"

void *Window_11054B04::func_11032A10(unsigned flags) {
    this->Window_11054B04::~Window_11054B04();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
