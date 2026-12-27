/* 1 function from 0x111152A0 to 0x1111530E, found by Ghidra. */
#include "common.h"

struct UInput; extern "C" unsigned char (__thiscall* _imp__UInput_KeyDown)(UInput*,int);struct ViewportInput{char pad[0x68];UInput* input;int func_111152A0(int);};
int ViewportInput::func_111152A0(int flags){flags &= 0x13;int out=0;if(flags&1)out=1;if(flags&2)out|=2;if(flags&16)out|=4;if(_imp__UInput_KeyDown(input,16))out|=0x100;if(_imp__UInput_KeyDown(input,17))out|=0x80;if(_imp__UInput_KeyDown(input,18))out|=0x200;return out;}
