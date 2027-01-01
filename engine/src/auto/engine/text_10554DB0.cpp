/* 2 functions from 0x10554DB0 to 0x10554E74, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 3 Wave 14 (0x10554E30) ---
struct FObj54E30 {
    unsigned char pad[0x6e];
    unsigned char Count;
    unsigned char Flags;
    int func_10554E30(int A, int B, int Mask);
};
int FObj54E30::func_10554E30(int A, int B, int Mask) {
    if (A) {
        if (!B && (Count <= 0 || (Flags & (Mask | 0x21))))
            return 0;
        return 1;
    } else {
        if (B && (Count <= 0 || (Flags & (Mask | 0x21))))
            return 1;
        return 0;
    }
}
