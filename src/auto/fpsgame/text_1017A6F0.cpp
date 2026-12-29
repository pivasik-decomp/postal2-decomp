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
extern "C" const wchar_t D_1018A710[];
extern "C" const wchar_t D_1018C870[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1017CD8A(int, int);

void __fastcall func_1017A6F0(APawn* pawn, void*, AnimArgument arg)
{
    char* self = reinterpret_cast<char*>(pawn);
    try
    {
        if ((self[0x470] & 1) && self[0x3D] == 4)
            *reinterpret_cast<u32*>(self + 0x474) = *reinterpret_cast<u32*>(self + 0x428);
        if ((*reinterpret_cast<char**>(self + 0x80))[0x3DC] == 1) return;
        if (!(self[0x564] & 1))
        {
            u32& state = *reinterpret_cast<u32*>(self + 0x524);
            if (((state >> 1) ^ state) & 2)
            {
                pawn->eventChangeAnimation();
                state ^= ((state * 2) ^ state) & 4;
            }
            pawn->APawn::UpdateMovementAnimation(arg.DeltaTime);
            return;
        }
        struct Notifier
        {
           virtual void Slot0() = 0;
           virtual void Slot1() = 0;
           virtual void Slot2() = 0;
           virtual void Slot3() = 0;
           virtual void Slot4() = 0;
           virtual void Slot5() = 0;
           virtual void Slot6() = 0;
           virtual void Slot7() = 0;
           virtual void Slot8() = 0;
           virtual void Slot9() = 0;
           virtual void Slot10() = 0;
           virtual void Slot11() = 0;
           virtual void Slot12() = 0;
           virtual void Slot13() = 0;
           virtual void Slot14() = 0;
           virtual void Slot15() = 0;
           virtual void Slot16() = 0;
           virtual void Slot17() = 0;
           virtual void Slot18() = 0;
           virtual void Slot19() = 0;
           virtual void Slot20() = 0;
           virtual void Slot21() = 0;
           virtual void Slot22() = 0;
           virtual void Slot23() = 0;
           virtual void Slot24() = 0;
           virtual void Slot25() = 0;
           virtual void Slot26() = 0;
           virtual void Slot27() = 0;
           virtual void Slot28() = 0;
           virtual void Slot29() = 0;
           virtual void Slot30() = 0;
           virtual void Slot31() = 0;
           virtual void Slot32() = 0;
           virtual void Slot33() = 0;
           virtual void Slot34() = 0;
            virtual void Update(APawn*) = 0;
        };
        (*reinterpret_cast<Notifier**>(self + 0x14C))->Update(pawn);
        USkeletalMeshInstance* mesh = static_cast<USkeletalMeshInstance*>(func_10178EA0(*reinterpret_cast<void**>(self + 0x6C)));
        if (!mesh) return;
        u32& channelFlags = *reinterpret_cast<u32*>(self + 0x40C);
        if (!(channelFlags & 0x10))
        {
            channelFlags |= 0x10;
            for (int channel = 2; channel < 12; ++channel)
            {
                mesh->EnableChannelNotify(channel, 0);
                mesh->SetBlendAlpha(channel, 0.0f);
            }
            mesh->EnableChannelNotify(4, 1);
        }
        UFunction* fn;
        arg.Result = 0;
        fn = pawn->FindFunctionChecked(D_1019C3C4, 0);
        pawn->ProcessEvent(fn, &arg.Result, 0);
        if (arg.Result)
        {
            fn = pawn->FindFunctionChecked(D_1019CDD4, 0);
            pawn->ProcessEvent(fn, 0, 0);
            return;
        }
        arg.Result = 0;
        fn = pawn->FindFunctionChecked(D_1019CDE8, 0);
        pawn->ProcessEvent(fn, &arg.Result, 0);
        if (arg.Result)
        {
            fn = pawn->FindFunctionChecked(D_1019D800, 0);
            pawn->ProcessEvent(fn, 0, 0);
            return;
        }
        arg.Result = 0;
        fn = pawn->FindFunctionChecked(D_1019CDE4, 0);
        pawn->ProcessEvent(fn, &arg.Result, 0);
        if (arg.Result) func_101771C0(pawn, 0);
    }
    catch (wchar_t* error)
    {
        throw error;
    }
    catch (...)
    {
        appUnwindf(D_1018A710, D_1018C870);
        throw;
    }
}

extern "C" __declspec(naked) void func_1017A8F6(void) {
    __asm {
        push offset D_1018C870
        push offset D_1018A710
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_1017CD8A
    }
}
