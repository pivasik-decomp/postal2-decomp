/* 105D3870 */
#include "common.h"

// --- repacked from text_105D3870.obj (0x105D3930) ---
class FCoords {
public:
    u8 data[0x30];
};

class FPlane {
public:
    f32 X, Y, Z, W;
    FPlane() {}
    __declspec(dllimport) FPlane TransformPlaneByOrtho(const FCoords& Coords) const;
    __declspec(dllimport) FPlane Flip() const;
};

struct FBspNode {
    FPlane Plane;
    u8 pad[0x80];
};

struct UModel {
    u8 pad0[0x58];
    FBspNode* Nodes;
    u8 pad1[0x58];
    s32* LeafHulls;
};

struct FNodeArg {
    u8 pad0[0x64];
    s32 iCollisionBound;
};

struct C_105D3930 {
    u8 pad0[0x04];
    UModel* Model;
    s32 bUseCoords;
    FCoords Coords;
    u8 pad1[0x10];
    s32 NumPlanes;
    u8 pad2[0x0c];
    s32 Box0, Box1, Box2, Box3, Box4, Box5;
    u8 pad3[0x0c];
    FPlane Planes[64];
    s32 Masks[64];
    s32* Hull;

    void func_105D3930(FNodeArg* Node);
};

void C_105D3930::func_105D3930(FNodeArg* Node) {
    Hull = &Model->LeafHulls[Node->iCollisionBound];
    NumPlanes = 0;
    for (; Hull[NumPlanes] != -1; NumPlanes++) {
        if ((u32)NumPlanes >= 64)
            break;
        FPlane& P = Planes[NumPlanes];
        P = Model->Nodes[Hull[NumPlanes] & 0xBFFFFFFF].Plane;
        if (bUseCoords)
            P = P.TransformPlaneByOrtho(Coords);
        if (Hull[NumPlanes] & 0x40000000)
            P = P.Flip();
        Masks[NumPlanes] =
            ((P.X < 0.f) ? 1 : (P.X > 0.f) ? 2 : 0) |
            ((P.Y < 0.f) ? 4 : (P.Y > 0.f) ? 8 : 0) |
            ((P.Z < 0.f) ? 16 : (P.Z > 0.f) ? 32 : 0);
    }
    s32* Src = &Model->LeafHulls[Node->iCollisionBound + NumPlanes + 1];
    Box0 = Src[0];
    Box1 = Src[1];
    Box2 = Src[2];
    Box3 = Src[3];
    Box4 = Src[4];
    Box5 = Src[5];
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 43 (0x105D3870) ---
extern "C" void __cdecl _h_105D37D0(void*, int, int);
namespace w43_105D3870 {
struct S { char pad[0x5c]; int flag; void f(int a); };
void S::f(int a) { try { if (flag) _h_105D37D0(this, 0, a); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w43_105D3870"); throw; } }
}
