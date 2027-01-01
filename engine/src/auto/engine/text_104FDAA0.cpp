/* 10 functions from 0x104FDAA0 to 0x104FE5FF, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 40 (0x104FE3C0) ---
namespace w40_104FE3C0 {
struct S {
    int Width;
    int Height;
    int* Col;
    int f(int* outX, int* outY, int w, int h) {
        try {
            int bestX = Width;
            int bestY = Height;
            int bestWaste = Height * Width;
            for (int y = 0; y < Height - h; y++) {
                int maxX = 0;
                int waste = 0;
                for (int i = 0; i < h; i++) {
                    if (Col[y + i] >= maxX)
                        maxX = Col[y + i];
                }
                for (int i = 0; i < h; i++)
                    waste += maxX - Col[y + i];
                if (maxX <= Width - w && waste < bestWaste) {
                    bestX = maxX;
                    bestY = y;
                    bestWaste = waste;
                }
            }
            if (bestX <= Width - w && bestY <= Height - h) {
                *outX = bestX;
                *outY = bestY;
                for (int i = 0; i < h; i++)
                    Col[bestY + i] = bestX + w;
                return 1;
            }
            return 0;
        } catch (const wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"f");
            throw;
        }
    }
};
int __declspec(noinline) force(S* s, int* a, int* b, int c, int d) { return s->f(a, b, c, d); }
}
