/* 4 functions from 0x103F12E0 to 0x103F1850, found by Ghidra. */
// --- Worker 4 Wave 5 shared helper types ---
struct W5_FV3 { int a, b, c; };
struct W5_FBlk8 { int a, b; };
struct W5_FBlk16 { int a, b, c, d; };
struct __declspec(dllimport) FStringNoInit {
    unsigned char _d[0x0c];
    FStringNoInit(); FStringNoInit(const FStringNoInit&);
    ~FStringNoInit();
};

// --- repacked from Worker 4 Wave 5 (0x103F16A0) ---
class Base_103E7CB0_103F16A0 { public: unsigned char _b[0x264]; Base_103E7CB0_103F16A0(const Base_103E7CB0_103F16A0&); virtual ~Base_103E7CB0_103F16A0(); };
class Obj_103F16A0 : public Base_103E7CB0_103F16A0 {
public:
    int i_268;
    int i_26c;
    int i_270;
    unsigned bf_274_0 : 1;
    unsigned bf_274_1 : 1;
    unsigned bf_274_2 : 1;
    int i_278;
    FStringNoInit s_27c;
    int i_288;
    virtual ~Obj_103F16A0();
};
Obj_103F16A0* mk_Obj_103F16A0(const Obj_103F16A0& O) { return new Obj_103F16A0(O); }

// --- repacked from Worker 4 Wave 43 (0x103F17D0) ---
struct W43_A_103F17D0 {
    W43_A_103F17D0();
    virtual ~W43_A_103F17D0();
};
struct W43_C_103F17D0 : public W43_A_103F17D0 {
    char pad[0x278];
    FStringNoInit m;
    W43_C_103F17D0();
    virtual ~W43_C_103F17D0();
};
W43_C_103F17D0::W43_C_103F17D0() {}
