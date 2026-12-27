/* 1 function from 0x11011730 to 0x11011859, found by Ghidra. */
#include "common.h"

extern int D_1104DE0C, D_1104B7D8;
extern int D_11075C24;
struct WindowState {
    int vtable;
    char pad[0x38];
    int state3c;
    int entries[30];
    void D_11001505(int,int,int);
    WindowState* func_11011730(int,int,int);
};
WindowState* WindowState::func_11011730(int a,int b,int c) {
    D_11001505(a,b,c?c:D_11075C24);
    vtable=(int)&D_1104DE0C;
    entries[0]=(int)&D_1104B7D8; entries[1]=0; entries[2]=0;
    entries[3]=(int)&D_1104B7D8; entries[4]=0; entries[5]=0;
    entries[6]=(int)&D_1104B7D8; entries[7]=0; entries[8]=0;
    entries[9]=(int)&D_1104B7D8; entries[10]=0; entries[11]=0;
    entries[12]=(int)&D_1104B7D8; entries[13]=0; entries[14]=0;
    entries[15]=(int)&D_1104B7D8; entries[16]=0; entries[17]=0;
    entries[18]=(int)&D_1104B7D8; entries[19]=0; entries[20]=0;
    entries[21]=(int)&D_1104B7D8; entries[22]=0; entries[23]=0;
    entries[24]=(int)&D_1104B7D8; entries[25]=0; entries[26]=0;
    entries[27]=(int)&D_1104B7D8; entries[28]=0; entries[29]=0;
    return this;
}
