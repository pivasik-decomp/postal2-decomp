#include "common.h"
#include "ghidra.h"
struct AudioParam10060130{unsigned dirty;char pad1[16];int value; int func_10060130(int,unsigned char);};int AudioParam10060130::func_10060130(int v,unsigned char clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>0){if(clamp){v=0;goto commit;}else goto invalid;}}commit:if(value!=v){value=v;dirty|=65536;}return 0;invalid:return (int)0x80070057u;}
