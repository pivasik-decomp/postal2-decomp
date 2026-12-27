/* 1 function from 0x10710C40 to 0x10710CA1, found by Ghidra. */
#include "common.h"

class FBitWriter{public:virtual void x();virtual void Serialize(void*,int);__declspec(dllimport) void WriteBit(unsigned char);};struct Node{char code;char p[7];Node** children;int count;void D_10701352(FBitWriter*);void func_10710C40(FBitWriter*);};void Node::func_10710C40(FBitWriter* w){w->WriteBit(count!=0);if(count){for(int i=0;i<count;++i)children[i]->D_10701352(w);}else{unsigned char c=code;w->Serialize(&c,1);}}
