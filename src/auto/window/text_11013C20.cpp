/* 1 function from 0x11013C20 to 0x11013C90, found by Ghidra. */
#include "common.h"
#include "recon_window.h"

void *Window_1104DF68::func_11013C20(unsigned flags) {
    this->Window_1104DF68::~Window_1104DF68();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
