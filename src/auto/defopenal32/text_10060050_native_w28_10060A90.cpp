#include "common.h"
#include "ghidra.h"
struct AudioParam10060A90{char pad0[116];int value;char pad1[480];unsigned dirty; int func_10060A90(int,int);};int AudioParam10060A90::func_10060A90(int v,int clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>0){if(clamp){v=0;goto commit;}else goto invalid;}}commit:if(v!=value){value=v;dirty|=512;}return 0;invalid:return (int)0x80070057u;}
