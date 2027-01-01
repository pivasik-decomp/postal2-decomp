/* 2 functions from 0x10542940 to 0x10542D8F, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 4 (0x10542D00) ---
namespace repack_10542D00 {
struct FVec { float x, y, z; };
struct Poly { int pad; FVec* Verts; int NumVerts; };
struct Model { int pad[2]; int NumPolys; int pad2[3]; Poly** Polys; };
struct Obj { int pad[3]; Model* M; void func_10542D00(FVec* Out); };
void Obj::func_10542D00(FVec* Out) {
    FVec* p = Out;
    for (int i = 0; i < M->NumPolys; i++) {
        Poly* P = M->Polys[i];
        for (int j = 2; j < P->NumVerts; j++) {
            *p++ = P->Verts[0];
            *p++ = P->Verts[j - 1];
            *p++ = P->Verts[j];
        }
    }
}
}
