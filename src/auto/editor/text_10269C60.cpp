#include "common.h"
struct S_10269C60 {
    char pad[0x20];
    unsigned int flags;
    int priority;
};
extern "C" int __cdecl func_10269C60(const S_10269C60* a, const S_10269C60* b) {
    if ((a->flags & 4) > (b->flags & 4)) return 1;
    if ((a->flags & 4) < (b->flags & 4)) return -1;
    if ((a->flags & 0x1000) > (b->flags & 0x1000)) return 1;
    if ((a->flags & 0x1000) < (b->flags & 0x1000)) return -1;
    if (a->priority > b->priority) return 1;
    if (a->priority < b->priority) return -1;
    if (a->flags > b->flags) return 1;
    if (a->flags < b->flags) return -1;
    return 0;
}
