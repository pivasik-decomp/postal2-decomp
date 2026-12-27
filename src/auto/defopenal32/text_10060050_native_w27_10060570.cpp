#include "common.h"
#include "ghidra.h"
struct AudioParam10060570{char pad[0x44];float value;int func_10060ED0(float*,float,float,int);int func_10060570(float,unsigned);};int AudioParam10060570::func_10060570(float v,unsigned clamp){if(func_10060ED0(&v,0.f,10.f,clamp&255)<0)return (int)0x80070057u;value=v;return 0;}
