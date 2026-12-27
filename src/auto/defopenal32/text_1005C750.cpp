/* 4 functions from 0x1005C750 to 0x1005D600, found by Ghidra. */
#include "common.h"

struct AudioNode{int opaque[2];void* data;AudioNode* next;};extern void func_10066071(void*);struct AudioList{char pad[0x1d8];AudioNode* first;void func_1005D5C0();};void AudioList::func_1005D5C0(){while(AudioNode* n=first){first=n->next;func_10066071(n->data);func_10066071(n);}}
