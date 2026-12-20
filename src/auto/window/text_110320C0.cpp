/* 1 function from 0x110320C0 to 0x11032130, found by Ghidra. */
#include "common.h"
#include "recon_window.h"

void *Window_1104E1F8::func_110320C0(unsigned flags) {
    this->Window_1104E1F8::~Window_1104E1F8();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
