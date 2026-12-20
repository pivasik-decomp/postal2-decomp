/* 1 function from 0x11032980 to 0x110329F0, found by Ghidra. */
#include "common.h"
#include "recon_window.h"

void *Window_110549D0::func_11032980(unsigned flags) {
    this->Window_110549D0::~Window_110549D0();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
