#include "common.h"
#include "ghidra.h"
struct AudioParam100601D0{unsigned dirty;char pad1[24];int value; int func_100601D0(int,int);};int AudioParam100601D0::func_100601D0(int v,int clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>0){if(clamp){v=0;goto commit;}else goto invalid;}}commit:if(value!=v){value=v;dirty|=131072;}return 0;invalid:return (int)0x80070057u;}
