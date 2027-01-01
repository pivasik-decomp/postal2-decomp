/* 5 functions from 0x104F8940 to 0x104F8F37, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 10 (0x104F8A50) ---
namespace w4_tcc10_0x104F8A50 {
    struct __declspec(dllimport) FArray { void Empty(int ElementSize, int Slack=0); };
    struct Sub { ~Sub(); };
    struct Elem { char pad[0x4]; Sub s; char tail[0x17]; };
    struct TArr : FArray {
        void EmptyT(int Slack) {
            for (int i = 0; i < *(int*)((char*)this + 4); i++) {
                Elem* e = (Elem*)(*(char**)this + i * sizeof(Elem));
                e->~Elem();
            }
            Empty(sizeof(Elem), Slack);
        }
    };
    void (TArr::*p)(int) = &TArr::EmptyT;
}
