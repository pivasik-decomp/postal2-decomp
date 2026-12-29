/* 1 function from 0x105A3A10 to 0x105A3A30 */
#include "common.h"
struct PairA3 {
    s32 a;
    s32 b;
    bool __thiscall func_105A3A10(const PairA3& o) const;
};
bool __thiscall PairA3::func_105A3A10(const PairA3& o) const {
    return b == o.b && a == o.a;
}
