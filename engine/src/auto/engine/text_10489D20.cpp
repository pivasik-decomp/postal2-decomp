// --- repacked from Worker 4 USubsystem copy-ctor batch (0x1048A740) ---
#pragma pack(push, 4)
class __declspec(dllimport) USubsystem {
public:
    unsigned char _u[0x24];
    USubsystem(const USubsystem& O);
    virtual ~USubsystem();
};
class __declspec(novtable) FExec_1048A740 {
public:
    virtual void ExecStub() = 0;
};
struct FSub12_8EF0 {
    unsigned char _d[12];
    FSub12_8EF0(const FSub12_8EF0& O);
    ~FSub12_8EF0();
};
struct FSub12_E3E60 {
    unsigned char _d[12];
    FSub12_E3E60(const FSub12_E3E60& O);
    ~FSub12_E3E60();
};
class Obj_1048A740 : public USubsystem, public FExec_1048A740 {
public:
    FSub12_8EF0 s_2c;
    int f_38, f_3c, f_40;
    double d_44;
    int f_4c, f_50, f_54, f_58, f_5c, f_60, f_64, f_68, f_6c, f_70, f_74, f_78, f_7c, f_80, f_84, f_88, f_8c;
    FSub12_E3E60 s_90;
    Obj_1048A740(const Obj_1048A740& O);
};
Obj_1048A740::Obj_1048A740(const Obj_1048A740& O)
    : USubsystem(O), s_2c(O.s_2c),
      f_38(O.f_38), f_3c(O.f_3c), f_40(O.f_40), d_44(O.d_44),
      f_4c(O.f_4c), f_50(O.f_50), f_54(O.f_54), f_58(O.f_58),
      f_5c(O.f_5c), f_60(O.f_60), f_64(O.f_64), f_68(O.f_68),
      f_6c(O.f_6c), f_70(O.f_70), f_74(O.f_74), f_78(O.f_78),
      f_7c(O.f_7c), f_80(O.f_80), f_84(O.f_84), f_88(O.f_88), f_8c(O.f_8c),
      s_90(O.s_90) {
}
#pragma pack(pop)

// --- repacked from Worker 4 derived USubsystem copy-ctor batch (0x10489D20) ---
#pragma pack(push, 4)
class __declspec(dllimport) FString {
public:
    unsigned char _d[12];
    FString(const FString& O);
    ~FString();
};
class __declspec(dllimport) FStringNoInit {
public:
    unsigned char _d[12];
    FStringNoInit(const FStringNoInit& O);
    ~FStringNoInit();
};
struct FSub_FB7E0 {
    unsigned char _d[16];
    FSub_FB7E0(const FSub_FB7E0& O);
    ~FSub_FB7E0();
};
class Obj_10489D20 : public Obj_1048A740 {
public:
    FString s_9c;
    FStringNoInit s_a8;
    int f_b4, f_b8, f_bc, f_c0, f_c4, f_c8, f_cc;
    FSub_FB7E0 s_d0;
    Obj_10489D20(const Obj_10489D20& O);
};
Obj_10489D20::Obj_10489D20(const Obj_10489D20& O)
    : Obj_1048A740(O), s_9c(O.s_9c), s_a8(O.s_a8),
      f_b4(O.f_b4), f_b8(O.f_b8), f_bc(O.f_bc), f_c0(O.f_c0),
      f_c4(O.f_c4), f_c8(O.f_c8), f_cc(O.f_cc), s_d0(O.s_d0) {
}
#pragma pack(pop)

// --- repacked from Worker 4 UObject copy-ctor batch (0x10489EE0) ---
#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    unsigned char _u[0x24];
    UObject(const UObject& O);
    virtual ~UObject();
};
struct FBlk80_9EE0 { int d[0x80]; };
class Obj_10489EE0 : public UObject {
public:
    int f_28, f_2c, f_30;
    FString s_34;
    int f_40, f_44;
    FBlk80_9EE0 b_48;
    FBlk80_9EE0 b_248;
    int f_448, f_44c, f_450;
    Obj_10489EE0(const Obj_10489EE0& O);
};
Obj_10489EE0::Obj_10489EE0(const Obj_10489EE0& O)
    : UObject(O), f_28(O.f_28), f_2c(O.f_2c), f_30(O.f_30), s_34(O.s_34) {
    f_40 = O.f_40; f_44 = O.f_44;
    b_48 = O.b_48;
    b_248 = O.b_248;
    f_448 = O.f_448; f_44c = O.f_44c; f_450 = O.f_450;
}
#pragma pack(pop)

// --- repacked from Worker 4 tcc Wave 26 (0x1048ABA0) ---
namespace w26_1048ABA0 {
struct FArray {
    __declspec(dllimport) ~FArray();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct TArr : public FArray {
    void __thiscall Remove(int Index, int Count);
    ~TArr();
};
TArr::~TArr() {
    Remove(0, ArrayNum);
}
}

// --- repacked from Worker 4 tcc Wave 26 (0x1048AC10) ---
namespace w26_1048AC10 {
struct FArray {
    __declspec(dllimport) ~FArray();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct TArr : public FArray {
    void __thiscall Remove(int Index, int Count);
    ~TArr();
};
TArr::~TArr() {
    Remove(0, ArrayNum);
}
}

// --- repacked from Worker 4 tcc Wave 28 (0x10489FF0) ---
namespace w28_10489FF0 {
struct B4 {
    char pad[0x60];
    __declspec(noinline) B4(const B4&);
    virtual ~B4();
};
struct D4 : public B4 {
    int a, b;
    int arr[128];
    int c, d;
};
void force_d4(const D4& o) { D4 x(o); }
}
