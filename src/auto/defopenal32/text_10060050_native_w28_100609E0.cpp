#include "common.h"
#include "ghidra.h"
struct AudioParam100609E0{char pad0[108];int value;char pad1[488];unsigned dirty; int func_100609E0(int,int);};int AudioParam100609E0::func_100609E0(int v,int clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>0){if(clamp){v=0;goto commit;}else goto invalid;}}commit:if(v!=value){value=v;dirty|=512;}return 0;invalid:return (int)0x80070057u;}
