/* 20 functions from 0x10419D60 to 0x1041AD20, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 Wave 19 (0x1041A950, 0x1041AB70) ---
class __declspec(dllimport) W19_UO_9D60 {
public:
    unsigned char _u[0x24];
    virtual ~W19_UO_9D60();
    int ConditionalDestroy();
};
struct __declspec(dllimport) W19_FStr_9D60 { unsigned int d[3]; ~W19_FStr_9D60(); };
struct W19_SubD_9D60 { int d[3]; ~W19_SubD_9D60(); };
struct W19_B_A950 : public W19_UO_9D60 { unsigned char _b[0xa0]; virtual ~W19_B_A950(); };
struct W19_D_A950 : public W19_B_A950 { W19_FStr_9D60 s; __declspec(dllexport) virtual ~W19_D_A950(); };
W19_D_A950::~W19_D_A950() { ConditionalDestroy(); }

struct W19_D_AB70 : public W19_UO_9D60 { W19_SubD_9D60 m; __declspec(dllexport) virtual ~W19_D_AB70(); };
W19_D_AB70::~W19_D_AB70() { ConditionalDestroy(); }
// --- repacked from Worker 4 Wave 21 (0x1041A440) ---
struct W21_B_A440 : public W19_UO_9D60 { virtual ~W21_B_A440(); };
struct W21_D_A440 : public W21_B_A440 { __declspec(dllexport) virtual ~W21_D_A440(); };
W21_D_A440::~W21_D_A440() { ConditionalDestroy(); }

// --- repacked from Worker 5 Wave 20 (0x1041A1E0) ---
class __declspec(dllimport) UObject {
    unsigned char pad[0x24];
public:
    int ConditionalDestroy();
    virtual ~UObject();
};
struct D_103D5B10 { unsigned char d[0x0c]; ~D_103D5B10(); };
struct W_103D5B10 { D_103D5B10 inner; ~W_103D5B10() {} };
struct B0_1041A1E0 : public UObject { ~B0_1041A1E0() { ConditionalDestroy(); } virtual void v0(); };
struct B1_1041A1E0 : public B0_1041A1E0 { unsigned char p[0x18]; ~B1_1041A1E0() { ConditionalDestroy(); } virtual void v1(); };
struct Child_1041A1E0 : public B1_1041A1E0 { W_103D5B10 f40; virtual ~Child_1041A1E0(); };
Child_1041A1E0::~Child_1041A1E0() { ConditionalDestroy(); }
