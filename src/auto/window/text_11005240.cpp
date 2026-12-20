/* 1 function from 0x11005240 to 0x110052B0, found by Ghidra. */
#include "common.h"
#include "recon_window.h"

void *Window_1104BCD4::func_11005240(unsigned flags) {
    this->Window_1104BCD4::~Window_1104BCD4();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
