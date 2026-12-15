/* 1 function from 0x11026F70 to 0x11026F82, found by Ghidra. */
#include "common.h"

extern int D_110522A0;

class C_11026F70 {
public:
    void *vtbl;
    void D_110015D7(void);
    C_11026F70(void);
};

C_11026F70::C_11026F70(void) {
    D_110015D7();
    vtbl = &D_110522A0;
}
