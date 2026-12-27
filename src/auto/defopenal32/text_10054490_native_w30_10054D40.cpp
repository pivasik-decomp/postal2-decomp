#include "common.h"
#include "ghidra.h"
struct GenericSource30;
struct ParamDriver30 {
 int func_10059360(unsigned,void*,unsigned,int*);
 int func_10059890(unsigned,void*,unsigned,int*);
 int func_10058B70(unsigned,void*,int*);
 int func_1005F770(unsigned,void*,unsigned,int*);
 int func_1005F0C0(unsigned,void*,unsigned,int*,int);
 int func_1005FAC0(unsigned,void*,unsigned,int*);
 int func_1005EA10(unsigned,void*,int*);
 int func_1005E9A0(unsigned,int*);
 void func_1005D790();int func_10058BC0(unsigned,void*,unsigned,int*,int);int func_10059080(unsigned,void*,unsigned,int*,int);int func_1005F370(unsigned,void*,unsigned,int*,int);
};
struct Device30 {char a[0x130];ParamDriver30* driver;};
struct Context30 {char a[0xcf0];ParamDriver30* driver;};
extern void* func_10061850();
extern Device30* func_10061870(void*);
extern bool func_10056830(Context30*);
extern void func_10054F70(int,Context30*);
extern "C" void func_10066071(void*);
extern int D_10073434;int func_10054D40(unsigned prop,void* data,unsigned size,Context30* c){int result=0xa004;int out;Device30* d=func_10061870(func_10061850());if(d->driver&&func_10056830(c)&&c->driver&&c->driver->func_1005F370(prop,data,size,&out,1)>=0){func_10054F70(out,0);result=0;}return result;}
