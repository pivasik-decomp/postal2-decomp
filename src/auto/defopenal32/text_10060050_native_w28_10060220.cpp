#include "common.h"
#include "ghidra.h"
struct AudioParam10060220{unsigned dirty;char pad1[28];int value;char pad2[176];int work; int func_10060220(int,unsigned char);};int AudioParam10060220::func_10060220(int v,unsigned char clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>0){if(clamp){v=0;goto commit;}else goto invalid;}}commit:if(value!=v){work=v;value=v;dirty|=16;}return 0;invalid:return (int)0x80070057u;}
