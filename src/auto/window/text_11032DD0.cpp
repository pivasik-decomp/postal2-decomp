/* 1 function from 0x11032DD0 to 0x11032E40, found by Ghidra. */
#include "common.h"
#include "recon_window.h"

void *Window_11052688::func_11032DD0(unsigned flags) {
    this->Window_11052688::~Window_11052688();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
