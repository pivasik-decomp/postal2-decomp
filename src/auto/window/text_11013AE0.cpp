/* 1 function from 0x11013AE0 to 0x11013B50, found by Ghidra. */
#include "common.h"
#include "recon_window.h"

void *Window_1104DE0C::func_11013AE0(unsigned flags) {
    this->Window_1104DE0C::~Window_1104DE0C();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
