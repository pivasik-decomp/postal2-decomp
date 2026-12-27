/* 1 function from 0x110276F0 to 0x11027820, found by Ghidra. */
#include "common.h"

extern int D_1104DE0C, D_1104B7D8;
extern int D_1104B900;
struct WindowState {
    volatile int vtable;
    char pad[0x38];
    int state3c;
    int entries[30];
    void D_11002554(const WindowState&);
    WindowState* func_110276F0(const WindowState& other);
};
WindowState* WindowState::func_110276F0(const WindowState& other) {
    D_11002554(other);
    vtable=(int)&D_1104B900;
    state3c=other.state3c;
    vtable=(int)&D_1104DE0C;
    entries[0]=(int)&D_1104B7D8; entries[1]=other.entries[1]; entries[2]=other.entries[2];
    entries[3]=(int)&D_1104B7D8; entries[4]=other.entries[4]; entries[5]=other.entries[5];
    entries[6]=(int)&D_1104B7D8; entries[7]=other.entries[7]; entries[8]=other.entries[8];
    entries[9]=(int)&D_1104B7D8; entries[10]=other.entries[10]; entries[11]=other.entries[11];
    entries[12]=(int)&D_1104B7D8; entries[13]=other.entries[13]; entries[14]=other.entries[14];
    entries[15]=(int)&D_1104B7D8; entries[16]=other.entries[16]; entries[17]=other.entries[17];
    entries[18]=(int)&D_1104B7D8; entries[19]=other.entries[19]; entries[20]=other.entries[20];
    entries[21]=(int)&D_1104B7D8; entries[22]=other.entries[22]; entries[23]=other.entries[23];
    entries[24]=(int)&D_1104B7D8; entries[25]=other.entries[25]; entries[26]=other.entries[26];
    entries[27]=(int)&D_1104B7D8; entries[28]=other.entries[28]; entries[29]=other.entries[29];
    return this;
}
