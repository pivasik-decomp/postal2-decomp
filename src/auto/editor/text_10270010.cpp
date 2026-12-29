#include "common.h"
struct S_10270010 {
    char pad[6];
    unsigned char b6;
    unsigned char b7;
    unsigned int dw8;
};
extern "C" int __cdecl func_10270010(const S_10270010* a, const S_10270010* b) {
    if (a->dw8 > b->dw8) return 1;
    if (a->dw8 < b->dw8) return -1;
    if (a->b6 > b->b6) return 1;
    if (a->b6 < b->b6) return -1;
    if (a->b7 > b->b7) return 1;
    if (a->b7 < b->b7) return -1;
    return 0;
}
