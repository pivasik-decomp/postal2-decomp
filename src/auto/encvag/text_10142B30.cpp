/* 10 functions from 0x10142B30 to 0x10142DA8, found by Ghidra. */
#include "common.h"

void func_10142BB0(int a0) {
    int func_10142BE0(...);
    func_10142BE0(a0, 1, 0);
}

void func_10142BD0(void) {
    int func_10142BE0(...);
    func_10142BE0(0, 0, 1);
}

int func_10145480(int);
int func_10142CA0(void) {
    return func_10145480(13);
}

int func_10145500(int);
int func_10142CB0(void) {
    return func_10145500(13);
}

void func_10142CC0(void (**a)(void), void (**b)(void)) {
    for (; a < b; ++a) {
        if (*a)
            (*a)();
    }
}

