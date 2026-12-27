/* 1 function from 0x10286460 to 0x102864D7, found by Ghidra. */
#include "common.h"

struct PropertyHeader{int type,dimension,flags;void* auxiliary;void* detail;};struct PropertyToken{PropertyHeader header;int tokenKind;char opaque[0x8c];union{int intValue;float floatValue;unsigned char byteValue;unsigned long pair[2];wchar_t text[64];void* object;} value;};int __fastcall func_10286460(const PropertyToken* t,void*,float* out){if(t->tokenKind==3&&t->header.type==4){*out=t->value.floatValue;return 1;}if(t->tokenKind==3&&t->header.type==2){*out=(float)t->value.intValue;return 1;}if(t->tokenKind==3&&t->header.type==1){*out=(float)t->value.byteValue;return 1;}return 0;}
