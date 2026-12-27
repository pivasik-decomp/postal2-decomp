/* 1 function from 0x1028D4A0 to 0x1028D4E8, found by Ghidra. */
#include "common.h"

#include "common.h"
#include <emmintrin.h>
struct Desc{int type,dim,flags;void* cls;void* meta;};struct Token{Desc d;int kind;char pad[0x8c];union{int iv;float fv;unsigned char byte;void* obj;wchar_t str[64];}value;void func_1028D4A0(int);};void Token::func_1028D4A0(int v){volatile Desc src;src.type=2;src.dim=1;src.flags=0;src.cls=0;__m128i q=_mm_loadu_si128((const __m128i*)&src);value.iv=v;kind=3;_mm_storeu_si128((__m128i*)&d,q);d.meta=0;}
