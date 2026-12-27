/* 1 function from 0x1102C610 to 0x1102C67C, found by Ghidra. */
#include "common.h"

class __declspec(novtable) WBase{public:char data[0x38];virtual ~WBase();};struct WindowChildren{void D_110019E2(void*const&);};struct WindowOwner{char pad[0x20];WindowChildren children;};extern int D_1104B900;class __declspec(novtable) func_1102C610:public WBase{public:~func_1102C610();};
func_1102C610::~func_1102C610(){*(volatile int*)this=(int)&D_1104B900;WindowOwner* owner=*(WindowOwner* volatile*)((char*)this+0x14);if(owner)owner->children.D_110019E2(this);}
