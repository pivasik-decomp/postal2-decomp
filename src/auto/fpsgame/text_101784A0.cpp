/* 1 function from 0x101784A0 to 0x101784CB, found by Ghidra. */
#include "common.h"

struct DotNodeW27{char pad[0x2b8];DotNodeW27* next;};
extern "C" void func_101784A0(DotNodeW27* head,DotNodeW27* node){while(head&&head->next)head=head->next;head->next=node;}
