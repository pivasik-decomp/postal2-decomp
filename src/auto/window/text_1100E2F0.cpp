/* 1 function from 0x1100E2F0 to 0x1100E360, found by Ghidra. */
#include "common.h"
#include "recon_window.h"

void *Window_1104D468::func_1100E2F0(unsigned flags) {
    this->Window_1104D468::~Window_1104D468();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
