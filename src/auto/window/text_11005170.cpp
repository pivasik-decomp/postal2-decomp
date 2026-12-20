/* 1 function from 0x11005170 to 0x110051E0, found by Ghidra. */
#include "common.h"
#include "recon_window.h"

void *Window_1104BBA8::func_11005170(unsigned flags) {
    this->Window_1104BBA8::~Window_1104BBA8();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
