/* 1 function from 0x1058F910 */
#include "common.h"
class __declspec(dllimport) FSphere { public: u8 d[0x10]; FSphere(const FSphere& o); };
struct O8F9 {
    u8 pad[0x44];
    FSphere Sphere;
    FSphere __thiscall func_1058F910(s32 unused);
};
FSphere __thiscall O8F9::func_1058F910(s32) { return Sphere; }
