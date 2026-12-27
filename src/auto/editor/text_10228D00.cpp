/* 1 function from 0x10228D00 to 0x10228DDA, found by Ghidra. */
#include "common.h"

struct N{char pad[0x38];int left,right,next;char tail[0x90-0x44];};extern "C" void D_10202126(char*,int,int*,int,int);void func_10228D00(char* self,int i,int* s,int side,int depth){N* node=*(N**)(self+0x58)+i;++s[0x2c/4];if(depth>s[2])s[2]=depth;if(node->right==-1&&node->left==-1){if(depth>0){if(side==1){++s[0x24/4];}else if(side==0){++s[0x28/4];}}++s[0x20/4];}else if(node->left==-1){++s[0x18/4];D_10202126(self,node->right,s,1,depth+1);}else if(node->right==-1){++s[0x1c/4];D_10202126(self,node->left,s,0,depth+1);}else{++s[0x10/4];D_10202126(self,node->right,s,1,depth+1);D_10202126(self,node->left,s,0,depth+1);}int j=node->next;while(j!=-1){++s[0x14/4];j=(*(N**)(self+0x58))[j].next;}}
