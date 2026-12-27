#include "common.h"
struct X{char pad[0x40];int flags;};struct C{int a,b;X* x;int func_1101AB60();};int C::func_1101AB60(){return x->flags!=0?12:8;}