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
 void func_1005D790();
};
struct Device30 {char a[0x130];ParamDriver30* driver;};
struct Context30 {char a[0xcf0];ParamDriver30* driver;};
extern void* func_10061850();
extern Device30* func_10061870(void*);
extern bool func_10056830(Context30*);
extern void func_10054F70(int,int);
extern "C" void func_10066071(void*);
extern int D_10073434;bool func_10054C10(unsigned prop,void* data){bool result=false;int out;Device30* d=func_10061870(func_10061850());if(d->driver&&d->driver->func_10058B70(prop,data,&out)>=0){func_10054F70(out,0);result=true;}return result;}
