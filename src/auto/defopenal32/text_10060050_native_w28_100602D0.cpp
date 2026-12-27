#include "common.h"
#include "ghidra.h"
struct AudioParam100602D0{unsigned dirty;char pad1[36];int value;char pad2[176];int work; int func_100602D0(int,unsigned char);};int AudioParam100602D0::func_100602D0(int v,unsigned char clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>0){if(clamp){v=0;goto commit;}else goto invalid;}}commit:if(value!=v){work=v;value=v;dirty|=196672;}return 0;invalid:return (int)0x80070057u;}
