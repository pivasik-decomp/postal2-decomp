#include "common.h"
#include "ghidra.h"
extern "C" void* func_10066063(unsigned);extern "C" void func_10066071(void*);
struct ListEntry31 {ListEntry31* next;void* value;};
struct ListGroup31 {ListEntry31* list;char padding[0x1c4];int dirty;int unknown;unsigned flags;int func_1005D7A0();int func_1005BEF0(void*);int func_1005BF40(void*);};
int ListGroup31::func_1005BF40(void* value){ListEntry31* prev=0;ListEntry31* cur=list;while(cur){if(cur->value==value){if(prev){prev->next=cur->next;func_10066071(cur);return 0;}list=cur->next;func_10066071(cur);break;}prev=cur;cur=cur->next;}return 0;}
