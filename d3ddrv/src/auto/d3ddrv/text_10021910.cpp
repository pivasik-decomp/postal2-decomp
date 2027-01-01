/* 8 functions from 0x10021910 to 0x10022730, found by Ghidra. */
#include "common.h"

// --- repacked from src/auto/d3ddrv/w11_10022170.cpp (0x10022170) ---
extern __declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct IDirect3DDevice8_22170 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4();
    virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8(); virtual void _v9();
    virtual void _v10(); virtual void _v11(); virtual void _v12(); virtual void _v13(); virtual void _v14();
    virtual void _v15(); virtual void _v16(); virtual void _v17(); virtual void _v18(); virtual void _v19();
    virtual void _v20(); virtual void _v21(); virtual void _v22(); virtual void _v23(); virtual void _v24();
    virtual void _v25(); virtual void _v26(); virtual void _v27(); virtual void _v28(); virtual void _v29();
    virtual void _v30(); virtual void _v31();
    virtual int __stdcall GetRenderTarget(void** ppTarget); // 0x80
    virtual int __stdcall GetDepthStencilSurface(void** ppDepth); // 0x84
};

struct UD3DRenDev22170 {
    char Pad0[0x46C4];
    IDirect3DDevice8_22170* Direct3DDevice8; // 0x46C4
};

struct UViewport22170 {
    char Pad0[0x84];
    int SizeX; // 0x84
    int SizeY; // 0x88
};

struct FState22170 {
    void* RenderTarget; // 0x00
    void* DepthStencil; // 0x04
    int ViewportX; // 0x08
    int ViewportY; // 0x0C
    int ViewportWidth; // 0x10
    int ViewportHeight; // 0x14
};

struct FD3DRI22170 {
    virtual void ResetState(); // 0x00

    UD3DRenDev22170* RenDev; // 0x04
    UViewport22170* Viewport; // 0x08
    char Pad0[0x2AA0C - 0x0C];
    FState22170* CurrentState; // 0x2AA0C
    char Pad1[0x2AE6C - 0x2AA10];
    int Field2AE6C; // 0x2AE6C
    char Pad2[0x2AE8C - 0x2AE70];
    int Field2AE8C; // 0x2AE8C
    int Field2AE90; // 0x2AE90
    int Field2AE94; // 0x2AE94

    void __thiscall Locked(UViewport22170* InViewport, int A, int B);
};

void __thiscall FD3DRI22170::Locked(UViewport22170* InViewport, int A, int B) {
    try {
        Viewport = InViewport;
        Field2AE94 = 0;
        Field2AE8C = A;
        Field2AE90 = B;
        void* RenderTarget = 0;
        void* DepthStencil = 0;
        if (RenDev->Direct3DDevice8->GetRenderTarget(&RenderTarget) < 0)
            appFailAssert("GetRenderTarget", ".\\D3DRenderInterface.cpp", 0x70);
        if (RenDev->Direct3DDevice8->GetDepthStencilSurface(&DepthStencil) < 0)
            appFailAssert("GetDepthStencilSurface", ".\\D3DRenderInterface.cpp", 0x71);
        CurrentState->ViewportX = 0;
        CurrentState->ViewportY = 0;
        CurrentState->ViewportWidth = Viewport->SizeX;
        CurrentState->ViewportHeight = Viewport->SizeY;
        CurrentState->DepthStencil = DepthStencil;
        CurrentState->RenderTarget = RenderTarget;
        Field2AE6C = 0;
        ResetState();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::Locked");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w15_21910.cpp (0x10021910) ---
typedef unsigned char BYTE;
typedef unsigned __int64 QWORD;

struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

static void* operator new(unsigned int Size, const wchar_t* Tag) {
    return GMalloc->Malloc(Size, Tag);
}

struct FBaseTex21910 {
    virtual QWORD GetCacheId() = 0;
    virtual int GetRevision() = 0;
};
struct UD3DRenderDevice21910;
struct FD3DTex21910 {
    BYTE Pad0[0x10];
    int Revision;        // 0x10
    BYTE Pad14[0x0C];
    int LastFrameUsed;   // 0x20
    BYTE Pad24[0x30];    // sizeof == 0x54

    FD3DTex21910(UD3DRenderDevice21910* InRenDev, QWORD InCacheId);
    void Cache(FBaseTex21910* InTex);
};
struct UD3DRenderDevice21910 {
    BYTE Pad0[0x46B8];
    int FrameCounter; // 0x46B8

    FD3DTex21910* GetCachedResource(QWORD CacheId);
};
struct FD3DRenderInterface21910 {
    int Pad0;                      // 0x00
    UD3DRenderDevice21910* RenDev; // 0x04

    FD3DTex21910* GetCachedTexture(FBaseTex21910* Texture);
};

FD3DTex21910* FD3DRenderInterface21910::GetCachedTexture(FBaseTex21910* Texture)
{
    try {
        QWORD CacheId = Texture->GetCacheId();
        FD3DTex21910* Cached = RenDev->GetCachedResource(CacheId);
        if (!Cached) {
            Cached = new(L"FD3DTexture") FD3DTex21910(RenDev, CacheId);
        }
        if (Cached->Revision != Texture->GetRevision()) {
            Cached->Cache(Texture);
        }
        Cached->LastFrameUsed = RenDev->FrameCounter;
        return Cached;
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::GetCachedTexture");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w15_21f40.cpp (0x10021F40) ---
typedef unsigned char BYTE;
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct FPlane21F40 {
    float X, Y, Z, W;
};
struct FDevice21F40 {
    void SetRenderState(int State, int Value);
};
struct FState21F40 {
    BYTE Pad0[0x190];
    int A;              // 0x190
    int B;              // 0x194
    int C;              // 0x198
    int D;              // 0x19C
    void* Tex;          // 0x1A0
    FPlane21F40 Plane;  // 0x1A4
};
struct UD3DRenderDevice21F40 {
    BYTE Pad0[0x2F6A0];
    FDevice21F40 Device; // 0x2F6A0
};
struct FD3DRenderInterface21F40 {
    int Pad0;                      // 0x00
    UD3DRenderDevice21F40* RenDev; // 0x04
    BYTE Pad8[0x2AA0C - 0x08];
    FState21F40* CurrentState;     // 0x2AA0C

    void* CacheTexture(void* Tex);
    void SetState(int A, int B, int C, void* Tex, int D, FPlane21F40 Plane);
};

void FD3DRenderInterface21F40::SetState(int A, int B, int C, void* Tex, int D, FPlane21F40 Plane)
{
    try {
        void* Cached = 0;
        if (Tex) {
            Cached = CacheTexture(Tex);
        }
        CurrentState->Tex = Cached;
        CurrentState->D = D;
        RenDev->Device.SetRenderState(0x18, A);
        CurrentState->A = A;
        RenDev->Device.SetRenderState(0x1A, B);
        CurrentState->B = B;
        CurrentState->C = C;
        CurrentState->Plane = Plane;
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::SetState");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w15_21a00.cpp (0x10021A00) ---
typedef unsigned char BYTE;
typedef unsigned long DWORD;
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) extern int GIsEditor;

struct TArrayInt { int* Data; };
class FStats { public: BYTE Pad[0x1C]; TArrayInt DWORDStats; };
__declspec(dllimport) extern FStats GStats;

struct FColor {
    BYTE B, G, R, A;
    __declspec(dllimport) operator DWORD() const;
};
struct IDirect3DDevice8_21A00 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3();
    virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7();
    virtual void _v8(); virtual void _v9(); virtual void _v10(); virtual void _v11();
    virtual void _v12(); virtual void _v13(); virtual void _v14(); virtual void _v15();
    virtual void _v16(); virtual void _v17(); virtual void _v18(); virtual void _v19();
    virtual void _v20(); virtual void _v21(); virtual void _v22(); virtual void _v23();
    virtual void _v24(); virtual void _v25(); virtual void _v26(); virtual void _v27();
    virtual void _v28(); virtual void _v29(); virtual void _v30(); virtual void _v31();
    virtual void _v32(); virtual void _v33(); virtual void _v34(); virtual void _v35();
    virtual void __stdcall Clear(DWORD Count, void* Rects, DWORD Flags, DWORD Color, float Z, DWORD Stencil); // 0x90
};
struct UD3DRenderDevice21A00 {
    BYTE Pad0[0x6C];
    int bUseStencil;                         // 0x6C
    BYTE Pad1[0x46C4 - 0x70];
    IDirect3DDevice8_21A00* Direct3DDevice8; // 0x46C4
    BYTE Pad2[0x309B4 - 0x46C8];
    int StatClearCalls;                      // 0x309B4
    int StatClearCycles;                     // 0x309B8
};
struct FD3DRenderInterface21A00 {
    int Pad0;                      // 0x00
    UD3DRenderDevice21A00* RenDev; // 0x04

    void Clear(int UseColor, FColor Color, int UseDepth, float Depth, int UseStencil, DWORD Stencil);
};

void FD3DRenderInterface21A00::Clear(int UseColor, FColor Color, int UseDepth, float Depth, int UseStencil, DWORD Stencil)
{
    try {
        int* StatStart = &GStats.DWORDStats.Data[RenDev->StatClearCycles];
        unsigned int _t0 = (unsigned int)__rdtsc();
        *StatStart -= _t0;

        RenDev->Direct3DDevice8->Clear(
            0, 0,
            (UseColor ? 1 : 0) | (UseDepth ? 2 : 0) | (((RenDev->bUseStencil || GIsEditor) & UseStencil) ? 4 : 0),
            (DWORD)Color, Depth, (BYTE)Stencil);

        int* StatEnd = &GStats.DWORDStats.Data[RenDev->StatClearCycles];
        unsigned int _t1 = (unsigned int)__rdtsc();
        *StatEnd += _t1 - 12;
        GStats.DWORDStats.Data[RenDev->StatClearCalls]++;
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::Clear");
        throw;
    }
}


// --- repacked from Worker 2 Wave 27 (0x10022050) ---
namespace w27_22050 {
class FOutputDevice {
public:
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};
class FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) extern FOutputDeviceError* GError;

extern "C" int __stdcall MapCompareFunc(int Func)
{
    switch (Func)
    {
    case 1: return 1;
    case 2: return 2;
    case 3: return 3;
    case 4: return 4;
    case 5: return 5;
    case 6: return 6;
    case 7: return 7;
    case 8: return 8;
    default:
        GError->Logf(L"invalid compare function");
        return 1;
    }
}

extern "C" int __stdcall MapStencilOp(int Op)
{
    switch (Op)
    {
    case 1: return 1;
    case 2: return 2;
    case 3: return 3;
    case 4: return 4;
    case 5: return 5;
    case 6: return 6;
    case 7: return 7;
    case 8: return 8;
    default:
        GError->Logf(L"invalid stencil op");
        return 1;
    }
}
} // namespace w27_22050
