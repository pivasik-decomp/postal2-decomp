/* 8 functions from 0x1046BF60 to 0x1046C65C, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 18 (0x1046C290) ---
namespace rp_w18_1046C290 {
struct FName { int Index; };
extern FName GEvent_1046C290;
extern FName GEvent_1046C360;
struct __declspec(dllimport) FArray {
    void* Data; int ArrayNum; int ArrayMax;
    FArray();
};
template<class T> struct TArray : public FArray {
    TArray() : FArray() {}
    ~TArray();
    TArray& operator=(const TArray& O);
};
struct FStr : public TArray<unsigned short> {
    FStr() : TArray<unsigned short>() {}
    ~FStr();
    FStr& operator=(const FStr& O);
};
struct UFunction;
struct __declspec(dllimport) UObject {
    virtual ~UObject();
    virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction* Func, void* Parms, void* Result = 0);
    UFunction* FindFunctionChecked(FName N, int Global = 0);
};
struct Parms { FStr S; int Flag; };
struct SObj : public UObject {
    void Ev_1046C290(FStr S, int Flag) {
        Parms P;
        P.S = S;
        P.Flag = Flag;
        ProcessEvent(FindFunctionChecked(GEvent_1046C290, 0), &P, 0);
    }
    void Ev_1046C360(FStr S, int Flag) {
        Parms P;
        P.S = S;
        P.Flag = Flag;
        ProcessEvent(FindFunctionChecked(GEvent_1046C360, 0), &P, 0);
    }
};
void (SObj::*pf_1046C290)(FStr, int) = &SObj::Ev_1046C290;
void (SObj::*pf_1046C360)(FStr, int) = &SObj::Ev_1046C360;
}
