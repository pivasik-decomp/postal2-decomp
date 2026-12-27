/* 1 function from 0x1022C7B0 to 0x1022C815, found by Ghidra. */
#include "common.h"

struct R{char pad[0x34];int first,left,right,next;char tail[0x90-0x44];};extern "C" void D_1020383C(char*,int*,int*,int);void func_1022C7B0(char* self,int* node,int* point,int i){do{R* r=*(R**)(self+0x58)+i;node[i]=0;point[r->first]=0;if(r->right!=-1)D_1020383C(self,node,point,r->right);if(r->left!=-1)D_1020383C(self,node,point,r->left);i=r->next;}while(i!=-1);}
