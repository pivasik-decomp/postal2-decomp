/* 5 functions from 0x104FA650 to 0x104FAF70, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 30 (0x104FAED0) ---
namespace w30_104FAED0 {
#pragma pack(push, 4)
struct Base4FA {
    Base4FA(const Base4FA& o);
    virtual ~Base4FA();
    char pad[0x1cc];
};
struct Mid4FA : public Base4FA {
    int f1d0;
    Mid4FA(const Mid4FA& o) : Base4FA(o), f1d0(o.f1d0) {}
};
struct Der4FA : public Mid4FA {
    Der4FA(const Der4FA& o);
};
Der4FA::Der4FA(const Der4FA& o) : Mid4FA(o) {}
#pragma pack(pop)
}
