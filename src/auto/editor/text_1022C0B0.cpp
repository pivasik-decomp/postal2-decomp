/* 1 function from 0x1022C0B0 to 0x1022C0C2, found by Ghidra. */
#include "common.h"

#include <emmintrin.h>
extern const __m128i D_102C0EF0;void __fastcall func_1022C0B0(__m128i* self){__m128i x=_mm_load_si128(&D_102C0EF0);_mm_storeu_si128(self,x);_mm_storeu_si128(self+1,x);}
