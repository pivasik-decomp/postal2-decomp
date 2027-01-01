/* 7 functions from 0x103D79C0 to 0x103D86E8, found by Ghidra. */
#include "common.h"

struct FStringNoInit { __declspec(dllimport) FStringNoInit(); int d[3]; };

// --- repacked from Worker 4 Wave 42 (0x103D85A0) ---
struct W42_A_103D85A0 {
    W42_A_103D85A0();
    virtual ~W42_A_103D85A0();
};
struct W42_B_103D85A0 : public W42_A_103D85A0 {
    W42_B_103D85A0() {}
    virtual ~W42_B_103D85A0();
};
struct W42_C_103D85A0 : public W42_B_103D85A0 {
    char pad[0x26c];
    FStringNoInit m;
    W42_C_103D85A0();
    virtual ~W42_C_103D85A0();
};
W42_C_103D85A0::W42_C_103D85A0() {}
