#include "common.h"
#include "ghidra.h"
struct AudioParam100608D0{char pad0[96];int value;char pad1[500];unsigned dirty; int func_100608D0(int,int);};int AudioParam100608D0::func_100608D0(int v,int clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>1000){if(clamp){v=1000;goto commit;}else goto invalid;}}commit:if(v!=value){value=v;dirty|=512;}return 0;invalid:return (int)0x80070057u;}
