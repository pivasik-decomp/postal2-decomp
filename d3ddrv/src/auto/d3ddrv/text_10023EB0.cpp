// --- repacked from src/auto/d3ddrv/w9_10024B50.cpp (0x10024B50) ---
inline void* operator new(unsigned int, void* P) { return P; }
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class FString {
    unsigned char Pad[12];
public:
    __declspec(dllimport) ~FString();
    __declspec(dllimport) const wchar_t* operator*() const;
};
FString __cdecl GetD3DError24B50(int Hr);
class FOutputDevice {
public:
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};
class FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) extern FOutputDeviceError* GError;
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
struct FStats {
    unsigned char Pad00[0x1C];
    int* DWORDStats; // 0x1C
};
__declspec(dllimport) extern FStats GStats;
struct FRenderTarget24B50 {
    virtual unsigned __int64 GetCacheId(); // 0x00
    virtual int GetRevision();             // 0x04
};
struct IDirect3DDevice8 {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0C();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1C();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2C();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3C();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4C();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5C();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6C();
    virtual void V70(); virtual void V74(); virtual void V78();
    virtual int __stdcall SetRenderTarget(void* pRenderTarget, void* pNewZStencil); // 0x7C
};
struct FD3DTexture24B50;
struct FRenDev24B50 {
    unsigned char Pad00[0x46C4];
    IDirect3DDevice8* Direct3DDevice8;     // 0x46C4
    unsigned char Pad46C8[0x30900 - 0x46C8];
    int STAT_RenderTargetChanges;          // 0x30900
    int STAT_RenderTargetCycles;           // 0x30904

    FD3DTexture24B50* GetCachedResource(unsigned __int64 CacheId);
};
struct FD3DTexture24B50 {
    unsigned char Pad00[0x10];
    int CachedRevision;                    // 0x10
    unsigned char Pad14[0x24 - 0x14];
    void* RenderTargetSurface;             // 0x24
    void* DepthStencilSurface;             // 0x28
    unsigned char Pad2C[0x34 - 0x2C];
    int Width;                             // 0x34
    int Height;                            // 0x38

    FD3DTexture24B50(FRenDev24B50* InRenDev, unsigned __int64 InCacheId);
    int Cache(FRenderTarget24B50* InTarget);
};
struct FState24B50 {
    void* RenderTargetSurface;             // 0x00
    void* DepthStencilSurface;             // 0x04
    int Pad08;                             // 0x08
    int Pad0C;                             // 0x0C
    int Width;                             // 0x10
    int Height;                            // 0x14
};
struct FD3DRI24B50 {
    void* Vtbl;
    FRenDev24B50* RenDev;                  // 0x04
    unsigned char Pad08[0x2AA0C - 0x08];
    FState24B50* CurrentState;             // 0x2AA0C

    int SetRenderTarget(FRenderTarget24B50* RenderTarget);
};
__declspec(safebuffers) int FD3DRI24B50::SetRenderTarget(FRenderTarget24B50* RenderTarget) {
    try {
        GStats.DWORDStats[RenDev->STAT_RenderTargetCycles] -= (int)__rdtsc();

        unsigned __int64 CacheId = RenderTarget->GetCacheId();
        FD3DTexture24B50* D3DTexture = RenDev->GetCachedResource(CacheId);
        if (!D3DTexture) {
            void* Mem = GMalloc->Malloc(0x54, L"FD3DTexture");
            D3DTexture = Mem ? new (Mem) FD3DTexture24B50(RenDev, CacheId) : 0;
        }

        if (D3DTexture->CachedRevision != RenderTarget->GetRevision()) {
            if (D3DTexture->Cache(RenderTarget))
                return 0;
        }

        if (D3DTexture->RenderTargetSurface && D3DTexture->DepthStencilSurface) {
            if (CurrentState->RenderTargetSurface != D3DTexture->RenderTargetSurface
                || CurrentState->DepthStencilSurface != D3DTexture->DepthStencilSurface) {
                int Hr = RenDev->Direct3DDevice8->SetRenderTarget(D3DTexture->RenderTargetSurface, D3DTexture->DepthStencilSurface);
                if (Hr < 0)
                    GError->Logf(L"SetRenderTarget failed (%s)", *GetD3DError24B50(Hr));
                CurrentState->RenderTargetSurface = D3DTexture->RenderTargetSurface;
                CurrentState->DepthStencilSurface = D3DTexture->DepthStencilSurface;
                CurrentState->Pad08 = 0;
                CurrentState->Pad0C = 0;
                CurrentState->Width = D3DTexture->Width;
                CurrentState->Height = D3DTexture->Height;
                return 1;
            }
        }

        int* StatEnd = &GStats.DWORDStats[RenDev->STAT_RenderTargetCycles]; unsigned int _t = (unsigned int)__rdtsc(); *StatEnd += _t - 12;
        GStats.DWORDStats[RenDev->STAT_RenderTargetChanges]++;
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::SetRenderTarget");
        throw;
    }
}
