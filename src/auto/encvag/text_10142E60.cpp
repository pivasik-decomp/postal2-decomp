/* 11 functions from 0x10142E60 to 0x101434A5, found by Ghidra. */
#include "common.h"

void func_10142E60(int a0) {
    extern int D_101601C4;
    int func_10142E80(...);
    func_10142E80(a0, D_101601C4);
}

#pragma optimize("gty", on)

struct W6_ThrowRec {
    unsigned int ExceptionCode;
    unsigned int ExceptionFlags;
    void* ExceptionRecord;
    void* ExceptionAddress;
    unsigned int NumberParameters;
    unsigned int ExceptionInformation[3];
};
extern "C" W6_ThrowRec D_10157E08;
extern "C" void (__stdcall *_imp__RaiseException)(unsigned int, unsigned int, unsigned int, const unsigned int*);
extern "C" void __stdcall func_10142F30(void* pExceptionObject, void* pThrowInfo) {
    W6_ThrowRec ThisException = D_10157E08;
    ThisException.ExceptionInformation[1] = (unsigned int)pExceptionObject;
    ThisException.ExceptionInformation[2] = (unsigned int)pThrowInfo;
    _imp__RaiseException(
        ThisException.ExceptionCode,
        ThisException.ExceptionFlags,
        ThisException.NumberParameters,
        ThisException.ExceptionInformation);
}
#pragma optimize("", on)
