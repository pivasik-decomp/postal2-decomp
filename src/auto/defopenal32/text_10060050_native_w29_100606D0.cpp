#include "common.h"
#include "ghidra.h"
struct AudioParam100606D0{unsigned dirty;char pad1[80];unsigned value;char pad2[152];unsigned work; int func_100606D0(unsigned,unsigned char);};int AudioParam100606D0::func_100606D0(unsigned v,unsigned char clamp){if(v&~7u){if(clamp){v&=7;goto valid;}else goto invalid;}valid:if(value!=v){work=v;value=v;dirty|=4096;}return 0;invalid:return (int)0x80070057u;}
