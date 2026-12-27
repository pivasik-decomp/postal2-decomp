/* 1 function from 0x10297FD0 to 0x10298014, found by Ghidra. */
#include "common.h"

#include "common.h"
struct BspNodeView{unsigned char pad[0x6e];unsigned char count,flags;int func_10297FD0(int,int,unsigned char)const;};int BspNodeView::func_10297FD0(int front,int back,unsigned char mask)const{if(front){return back||(count>0 && !(flags&(mask|0x21)));}else{return back&&(count<=0||(flags&(mask|0x21)));}}
