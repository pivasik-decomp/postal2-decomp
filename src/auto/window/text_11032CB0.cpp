/* 1 function from 0x11032CB0 to 0x11032D20, found by Ghidra. */
#include "common.h"
#include "recon_window.h"

void *Window_110530D8::func_11032CB0(unsigned flags) {
    this->Window_110530D8::~Window_110530D8();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
