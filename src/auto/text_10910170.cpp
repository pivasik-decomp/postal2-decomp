/* 1 function from 0x10910170 to 0x109101AF, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
struct N{char pad[0x18];N* next;N** prev;void func_10910170(N** head);};
void N::func_10910170(N** head){if(*head)(*head)->prev=&next;next=*head;prev=head;*head=this;}
#pragma optimize("",on)
