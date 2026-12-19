/* 1 function from 0x1023D270 to 0x1023D280, found by Ghidra. */
#include "common.h"
struct S_1023D290 {
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void f2() = 0;
    virtual void f3() = 0;
    virtual void f4() = 0;
    virtual void f5() = 0;
    virtual void f6(int arg1) = 0;
};


void func_1023D270(S_1023D290 *arg0, int arg1) {
    arg0->f6(arg1);
}
