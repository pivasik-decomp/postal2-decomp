/* 18 functions from 0x103D40D0 to 0x103D49A3, found by Ghidra. */
#include "common.h"

struct FStringNoInit { __declspec(dllimport) FStringNoInit(); int d[3]; };

// --- repacked from Worker 4 Wave 42 (0x103D4890) ---
struct W42_A_103D4890 {
    W42_A_103D4890();
    virtual ~W42_A_103D4890();
};
struct W42_B_103D4890 : public W42_A_103D4890 {
    W42_B_103D4890() {}
    virtual ~W42_B_103D4890();
};
struct W42_C_103D4890 : public W42_B_103D4890 {
    char pad[0x268];
    FStringNoInit m;
    W42_C_103D4890();
    virtual ~W42_C_103D4890();
};
W42_C_103D4890::W42_C_103D4890() {}
