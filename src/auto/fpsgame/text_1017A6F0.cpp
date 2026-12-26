/* 2 functions from 0x1017A6F0 to 0x1017A912, found by Ghidra. */
#include "common.h"

class FName { public: int Index; };
class UFunction;
class UObject {
public:
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void ProcessEvent(UFunction*, void*, void*) = 0;
    __declspec(dllimport) UFunction* FindFunctionChecked(FName, int);
};
class APawn : public UObject {
public:
    __declspec(dllimport) void eventChangeAnimation();
    __declspec(dllimport) virtual void UpdateMovementAnimation(float);
};
class USkeletalMeshInstance {
public:
    __declspec(dllimport) int EnableChannelNotify(int, int);
    __declspec(dllimport) void SetBlendAlpha(int, float);
};
extern void* func_10178EA0(void*);
extern void __fastcall func_101771C0(UObject*, void*);
extern FName D_1019C3C4, D_1019CDD4, D_1019CDE8, D_1019D800, D_1019CDE4;
union AnimArgument { float DeltaTime; int Result; };

#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1018A710[];
extern const wchar_t D_1018C870[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1017CD8A(int, int);

void func_1017A8F6(void) {
    appUnwindf(D_1018A710, D_1018C870);
    func_1017CD8A(0, 0);
    __assume(0);
}
