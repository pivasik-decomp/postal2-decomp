#include "common.h"
extern const wchar_t D_102BAF48[], D_102BD3A8[]; __declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" __declspec(noreturn) void __stdcall func_102A1CBA(void*,const void*); extern unsigned char D_102E55CC[];

void __fastcall func_1021C960(unsigned char* self) {
    try {
        
        *reinterpret_cast<unsigned int*>(self+0x1d8) &= ~1u;
        unsigned int bits = *reinterpret_cast<unsigned int*>(self+0x1d8);
        bits |= 4u;
        *reinterpret_cast<unsigned int*>(self+0x1d8) = bits;
        bits |= 8u;
        *reinterpret_cast<unsigned int*>(self+0x1d8) = bits;
        bits |= 2u;
        *reinterpret_cast<unsigned int*>(self+0x1d8) = bits;
        bits &= 0xffffffefu;
        *reinterpret_cast<unsigned int*>(self+0x1d8) = bits;
        bits |= 0x20u;
        *reinterpret_cast<unsigned int*>(self+0x1d8) = bits;
    } catch (wchar_t* error) { wchar_t* temp=error; func_102A1CBA(&temp,D_102E55CC); } catch (...) {
        appUnwindf(D_102BAF48, D_102BD3A8);
        func_102A1CBA(0,0);
    }
}
