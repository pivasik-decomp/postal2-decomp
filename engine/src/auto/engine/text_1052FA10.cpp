/* 3 functions from 0x1052FA10 to 0x10530850, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 51 (0x10530720) ---
namespace w51_10530720 {
extern __declspec(dllimport) int GIsRunning;
class __declspec(dllimport) UObject {
public:
    virtual void Destroy();
};
struct Level {
    virtual void vp_0();
    virtual void vp_1();
    virtual void vp_2();
    virtual void vp_3();
    virtual void vp_4();
    virtual void vp_5();
    virtual void vp_6();
    virtual void vp_7();
    virtual void vp_8();
    virtual void vp_9();
    virtual void vp_10();
    virtual void vp_11();
    virtual void vp_12();
    virtual void vp_13();
    virtual void vp_14();
    virtual void vp_15();
    virtual void vp_16();
    virtual void vp_17();
    virtual void vp_18();
    virtual void vp_19();
    virtual void vp_20();
    virtual void vp_21();
    virtual void vp_22();
    virtual void vp_23();
    virtual void vp_24();
    virtual void vp_25();
    virtual void vp_26();
    virtual void vp_27();
    virtual void vp_28();
    virtual void vp_29();
    virtual void vp_30();
    virtual void vp_31();
    virtual void vp_32();
    virtual void vp_33();
    virtual void vp_34();
    virtual void vp_35();
    virtual void vp_36();
    virtual void vp_37();
    virtual void vp_38();
    virtual void vp_39();
    virtual void vp_40();
    virtual void DestroyActor(struct Actor*, int);
};
struct Actor {
    unsigned char p0[0x84];
    Level* XLevel;
    unsigned char p1[0x268 - 0x88];
    Actor* Child;
    unsigned char p2[0x3ac - 0x26c];
    int Field;
    unsigned char p3[0x404 - 0x3b0];
    int State;
};
struct S : public UObject {
    unsigned char p0[0x30 - 4];
    Actor* Obj;
    void __fastcall fn(int);
};
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
void __fastcall S::fn(int) {
    try {
        if (GIsRunning && Obj) {
            Level* L = Obj->XLevel;
            Obj->Field = 0;
            if (Obj->Child) {
                L->DestroyActor(Obj->Child, 1);
            }
            if (Obj->State != 0x14 && Obj->State != 0x15) {
                L->DestroyActor(Obj, 1);
            }
            Obj = 0;
        }
        UObject::Destroy();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w51_10530720");
        throw;
    }
}
}
