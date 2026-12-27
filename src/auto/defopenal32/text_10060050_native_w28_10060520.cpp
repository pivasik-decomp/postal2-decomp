#include "common.h"
#include "ghidra.h"
struct AudioParam10060520{unsigned dirty;char pad1[60];int value;char pad2[164];int work; int func_10060520(int,unsigned char);};int AudioParam10060520::func_10060520(int v,unsigned char clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>0){if(clamp){v=0;goto commit;}else goto invalid;}}commit:if(value!=v){work=v;value=v;dirty|=512;}return 0;invalid:return (int)0x80070057u;}
