/* 10 functions from 0x104DB350 to 0x104DC034, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 21 (0x104DB7A0) ---
namespace rp_w21_104DB7A0 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
struct FArray { void* Data; int ArrayNum; int ArrayMax; };
struct FStr : public FArray { FStr(const FStr& O); ~FStr(); };
struct Item { char pad[0x58]; FStr S; };
struct SubArr { char pad[0x2c]; Item** Data; int Num; };
struct Obj272 {
    char pad[0x28];
    SubArr* Arr;
    char pad2[8];
    FStr DefaultStr;
    void Ev_104DB7A0(FStr S, int Flag);
    void Ev_104DB8B0(FStr S, int Flag);
    void fn_104DB7A0(int Flag) {
        try {
            for (int i = 0; i < Arr->Num; i++) Ev_104DB7A0(Arr->Data[i]->S, Flag);
            Ev_104DB7A0(DefaultStr, Flag);
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"fn_104DB7A0");
            throw;
        }
    }
    void fn_104DB8B0(int Flag) {
        try {
            for (int i = 0; i < Arr->Num; i++) Ev_104DB8B0(Arr->Data[i]->S, Flag);
            Ev_104DB8B0(DefaultStr, Flag);
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"fn_104DB8B0");
            throw;
        }
    }
};
void (Obj272::*pf_104DB7A0)(int) = &Obj272::fn_104DB7A0;
void (Obj272::*pf_104DB8B0)(int) = &Obj272::fn_104DB8B0;
}
