/* 1 function from 0x102718A0 to 0x102718E2, found by Ghidra. */
#include "common.h"

#include "common.h"
struct V{float x,y,z;};struct PackedVertex{int x:11,y:11,z:10;V func_102718A0()const;};V PackedVertex::func_102718A0()const{V v={(float)x,(float)y,(float)z};return v;}
