/* 6 functions from 0x1005E1C0 to 0x1005F0C0, found by Ghidra. */
#include "common.h"

struct AudioLinkFlags{char pad[0x258];unsigned dirty;};struct AudioLinkNode{AudioLinkNode* next;AudioLinkFlags* child;};struct AudioMaster{AudioLinkNode* first;char pad[0x1c4];unsigned dirty;};struct LinkOwner1005E940{char pad[12];AudioMaster* master;int func_1005E940();};int LinkOwner1005E940::func_1005E940(){if(master->dirty&0x7fe)for(AudioLinkNode* n=master->first;n;n=n->next)n->child->dirty|=master->dirty&0x7fe;master->dirty&=~0x7feu;return 0;}
