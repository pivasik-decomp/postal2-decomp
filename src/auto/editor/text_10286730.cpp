/* 1 function from 0x10286730 to 0x1028679F, found by Ghidra. */
#include "common.h"

struct PropertyHeader{int type,dimension,flags;void* auxiliary;void* detail;};struct PropertyToken{PropertyHeader header;int tokenKind;char opaque[0x8c];union{int intValue;float floatValue;unsigned char byteValue;unsigned long pair[2];wchar_t text[64];void* object;} value;};int __fastcall func_10286730(const PropertyToken* t,void*,int* out){if(t->tokenKind==3&&t->header.type==2){*out=t->value.intValue;return 1;}if(t->tokenKind==3&&t->header.type==1){*out=t->value.byteValue;return 1;}if(t->tokenKind==3&&t->header.type==4){float f=t->value.floatValue;int i=(int)f;if(f==(float)i){*out=i;return 1;}}return 0;}
