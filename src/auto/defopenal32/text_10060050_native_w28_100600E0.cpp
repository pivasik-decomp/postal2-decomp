#include "common.h"
#include "ghidra.h"
struct AudioParam100600E0{unsigned dirty;char pad1[12];int value; int func_100600E0(int,unsigned char);};int AudioParam100600E0::func_100600E0(int v,unsigned char clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>1000){if(clamp){v=1000;goto commit;}else goto invalid;}}commit:if(value!=v){value=v;dirty|=65536;}return 0;invalid:return (int)0x80070057u;}
