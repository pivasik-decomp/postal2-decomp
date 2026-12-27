#include "common.h"
#include "ghidra.h"
struct AudioParam10060470{unsigned dirty;char pad1[52];int value; int func_10060470(int,unsigned char);};int AudioParam10060470::func_10060470(int v,unsigned char clamp){if(v<-10000){if(clamp){v=-10000;goto commit;}else goto invalid;}else{if(v>0){if(clamp){v=0;goto commit;}else goto invalid;}}commit:if(value!=v){value=v;dirty|=131072;}return 0;invalid:return (int)0x80070057u;}
