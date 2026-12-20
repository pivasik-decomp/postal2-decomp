/* 1 function from 0x11013CB0 to 0x11013D20, found by Ghidra. */
#include "common.h"
#include "recon_window.h"

void *Window_1104E094::func_11013CB0(unsigned flags) {
    this->Window_1104E094::~Window_1104E094();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
