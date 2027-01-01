/* 13 functions from 0x103F3460 to 0x103F4420, found by Ghidra. */
// #include "common.h" // omitted for repacked unit

// --- repacked from Worker 4 Wave 8 (0x103F3AF0) ---
class W8_F3AF0_Base { public: unsigned char _b[0x264]; W8_F3AF0_Base(const W8_F3AF0_Base&); virtual ~W8_F3AF0_Base(); };
class W8_F3AF0_Mid : public W8_F3AF0_Base { public: virtual ~W8_F3AF0_Mid(); };
class Obj_103F3AF0 : public W8_F3AF0_Mid {
public:
    int i0, i1, i2;
    unsigned int bf0:1, bf1:1, bf2:1;
    unsigned char b0;
    virtual ~Obj_103F3AF0();
};
Obj_103F3AF0* w8_emit_103F3AF0(const Obj_103F3AF0& o) { return new Obj_103F3AF0(o); }

// --- repacked from Worker 4 Wave 31 (0x103F4260) ---
struct W31_Base_103F4260 { W31_Base_103F4260(); virtual ~W31_Base_103F4260(); };
struct __declspec(dllexport) W31_Deriv_103F4260 : public W31_Base_103F4260 { W31_Deriv_103F4260(); virtual ~W31_Deriv_103F4260(); };
W31_Deriv_103F4260::W31_Deriv_103F4260() {}

// --- repacked from Worker 4 Wave 31 (0x103F42D0) ---
struct W31_Base_103F42D0 { W31_Base_103F42D0(); virtual ~W31_Base_103F42D0(); };
struct __declspec(dllexport) W31_Deriv_103F42D0 : public W31_Base_103F42D0 { W31_Deriv_103F42D0(); virtual ~W31_Deriv_103F42D0(); };
W31_Deriv_103F42D0::W31_Deriv_103F42D0() {}

// --- repacked from Worker 4 Wave 32 (0x103F43B0) ---
struct W32_Base_103F43B0 { W32_Base_103F43B0(); virtual ~W32_Base_103F43B0(); };
struct __declspec(dllexport) W32_Deriv_103F43B0 : public W32_Base_103F43B0 { W32_Deriv_103F43B0(); virtual ~W32_Deriv_103F43B0(); };
W32_Deriv_103F43B0::W32_Deriv_103F43B0() {}

// --- repacked from Worker 4 Wave 32 (0x103F41D0) ---
struct W32_CBase_103F41D0 { char pad[0x474]; W32_CBase_103F41D0(const W32_CBase_103F41D0&); virtual ~W32_CBase_103F41D0(); };
struct __declspec(dllexport) W32_CDeriv_103F41D0 : public W32_CBase_103F41D0 { int x; W32_CDeriv_103F41D0(const W32_CDeriv_103F41D0& o) : W32_CBase_103F41D0(o), x(o.x) {} virtual ~W32_CDeriv_103F41D0(); };

// --- repacked from Worker 4 Wave 34 (0x103F4340) ---
struct W34_VBase_103F4340 { W34_VBase_103F4340(const W34_VBase_103F4340&); virtual ~W34_VBase_103F4340(); };
struct __declspec(dllexport) W34_VDeriv_103F4340 : public W34_VBase_103F4340 { W34_VDeriv_103F4340(const W34_VDeriv_103F4340& o) : W34_VBase_103F4340(o) {} virtual ~W34_VDeriv_103F4340(); };

// --- repacked from Worker 4 Wave 36 (0x103F3970) ---
struct W36_A_103F3970 { W36_A_103F3970(); virtual ~W36_A_103F3970(); };
struct W36_B_103F3970 : public W36_A_103F3970 { W36_B_103F3970() {} virtual ~W36_B_103F3970(); };
struct __declspec(dllexport) W36_C_103F3970 : public W36_B_103F3970 { W36_C_103F3970(); virtual ~W36_C_103F3970(); };
W36_C_103F3970::W36_C_103F3970() {}

// --- repacked from Worker 4 Wave 36 (0x103F3A70) ---
struct W36_A_103F3A70 { W36_A_103F3A70(); virtual ~W36_A_103F3A70(); };
struct W36_B_103F3A70 : public W36_A_103F3A70 { W36_B_103F3A70() {} virtual ~W36_B_103F3A70(); };
struct __declspec(dllexport) W36_C_103F3A70 : public W36_B_103F3A70 { W36_C_103F3A70(); virtual ~W36_C_103F3A70(); };
W36_C_103F3A70::W36_C_103F3A70() {}

// --- repacked from Worker 4 Wave 38 (0x103F39F0) ---
struct W38_CA_103F39F0 { W38_CA_103F39F0(const W38_CA_103F39F0&); virtual ~W38_CA_103F39F0(); };
struct W38_CB_103F39F0 : public W38_CA_103F39F0 { W38_CB_103F39F0(const W38_CB_103F39F0& o) : W38_CA_103F39F0(o) {} virtual ~W38_CB_103F39F0(); };
struct __declspec(dllexport) W38_CC_103F39F0 : public W38_CB_103F39F0 { W38_CC_103F39F0(const W38_CC_103F39F0& o) : W38_CB_103F39F0(o) {} virtual ~W38_CC_103F39F0(); };
