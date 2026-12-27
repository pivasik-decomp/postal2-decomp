/* 1 function from 0x10178250 to 0x101782BF, found by Ghidra. */
#include "common.h"

struct FName {int Index;__forceinline int operator==(const FName& n)const{return Index==n.Index;}};
struct DClassW28{char pad[0x28];DClassW28* Super;};extern DClassW28 D_1019BEC0;struct DObjW28{char pad[0x24];DClassW28* Class;int IsA(DClassW28* expected){for(DClassW28* t=Class;t;t=t->Super)if(t==expected)return 1;return 0;}};struct DEventW28{char pad[0x38];FName Name;};DEventW28* func_10177E10(DObjW28*);struct DSeqW28{char pad[0x274];DObjW28** Data;int Count,Capacity;int func_10178250(FName);};
int DSeqW28::func_10178250(FName name){int n=Count;int i=0;if(n>0){DObjW28** data=Data;FName value=name;do{DObjW28* x=data[i];if(x&&x->IsA(&D_1019BEC0)&&func_10177E10(x)->Name==value)return 1;}while(++i<n);}return 0;}
