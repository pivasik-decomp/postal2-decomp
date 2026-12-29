#include "common.h"
struct Big_1028DEE0 { char d[260]; };
extern "C" void __cdecl func_1028DEE0(Big_1028DEE0* a, Big_1028DEE0* b) {
    Big_1028DEE0 tmp = *a;
    *a = *b;
    *b = tmp;
}
