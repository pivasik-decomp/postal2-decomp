/* 3 functions from 0x104564F0 to 0x10456688, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 10 (0x104565C0) ---
namespace w4_tcc10_0x104565C0 {
    struct __declspec(dllimport) FArray { void Empty(int ElementSize, int Slack=0); };
    struct Sub { ~Sub(); };
    struct Elem { char pad[0x4]; Sub s; char tail[0x1b]; };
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
