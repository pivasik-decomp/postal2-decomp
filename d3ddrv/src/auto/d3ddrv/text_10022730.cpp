// --- repacked from src/auto/d3ddrv/w8_10022730.cpp (0x10022730) ---
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class FOutputDevice {
public:
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};
class FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) extern FOutputDeviceError* GError;
class FStats {
public:
    unsigned char Pad[0x1C];
    int* Data;
};
__declspec(dllimport) extern FStats GStats;
class FArray {
public:
    __declspec(dllimport) int Add(int Count, int ElementSize);
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct TArrayPtr : public FArray {
    void AddItem(void* Item) {
        int i = Add(1, 4);
        ((void**)Data)[i] = Item;
    }
};
struct FColor {
    unsigned char B, G, R, A;
    __declspec(dllimport) operator unsigned long() const;
};
struct IDirect3DSurface8 {
    void* Vtbl;
};
struct IDirect3DDevice8_22730 {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0C();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1C();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2C();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3C();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4C();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5C();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6C();
    virtual void V70(); virtual void V74(); virtual void V78();
    virtual void __stdcall SetRenderTarget(IDirect3DSurface8* RenderTarget, IDirect3DSurface8* ZStencil); // 0x7C
};
struct FD3DVS22730 {
    unsigned char Pad00[0x454];
    int Handle; // 0x454
};
struct FD3DVertexStream22730 {
    unsigned char Pad00[0x24];
    void* Buffer; // 0x24
};
struct FD3DIndexBuffer22730 {
    unsigned char Pad00[0x24];
    void* Buffer; // 0x24
};
struct FD3DDynamicRef22730 {
    unsigned char Pad00[0x458];
    int RefCount; // 0x458
};
struct FD3DState22730 {
    IDirect3DSurface8* RenderTargetSurface; // 0x000
    IDirect3DSurface8* DepthStencilSurface; // 0x004
    int ViewportX;                          // 0x008
    int ViewportY;                          // 0x00C
    int ViewportWidth;                      // 0x010
    int ViewportHeight;                     // 0x014
    int FillMode;                           // 0x018
    int CullMode;                           // 0x01C
    int ZBias;                              // 0x020
    int ZEnable;                            // 0x024
    int ZWriteEnable;                       // 0x028
    unsigned char UseStencil;               // 0x02C
    unsigned char Pad2D[3];
    unsigned char StencilFail;              // 0x030
    unsigned char Pad31[3];
    unsigned char StencilZFail;             // 0x034
    unsigned char Pad35[3];
    float LocalToWorld[16];                 // 0x038
    float WorldToCamera[16];                // 0x078
    float CameraToScreen[16];               // 0x0B8
    FD3DVS22730* VertexShader;              // 0x0F8
    FD3DVertexStream22730* Streams[16];     // 0x0FC
    int StreamStrides[16];                  // 0x13C
    int NumStreams;                         // 0x17C
    FD3DIndexBuffer22730* IndexBuffer;      // 0x180
    int BaseVertexIndex;                    // 0x184
    int AlphaBlend;                         // 0x188
    unsigned char Pad18C[4];
    int ColorWriteEnable;                   // 0x190
    int FogEnable;                          // 0x194
    unsigned char Pad198[0x1B4 - 0x198];
    FColor FogColor;                        // 0x1B4
    unsigned char Lights[8][0x68];          // 0x1B8..0x4F8
    int LightsEnabled[8];                   // 0x4F8..0x518
    int DistanceFogEnabled;                 // 0x518
    int DistanceFogStart;                   // 0x51C
    int DistanceFogEnd;                     // 0x520
    FColor DistanceFogColor;                // 0x524
    int TextureFactor;                      // 0x528
    FD3DDynamicRef22730* DynamicRefs[8];    // 0x52C
    int NumDynamicRefs;                     // 0x54C
    int NeedFlush;                          // 0x550
};
// total size = 0x554

struct FDeferredState22730 {
    void SetRenderState(int State, unsigned long Value);
    void SetTransform(int State, const void* Matrix);
    void SetVertexShader(int Handle);
    void SetStreamSource(int StreamIndex, void* Buffer, int Stride);
    void SetIndices(void* Buffer, int BaseVertexIndex);
    void LightEnable(int Index, int Enable);
    void SetLight(int Index, const void* Light);
};
struct FRenDev22730 {
    unsigned char Pad00[0x46C4];
    IDirect3DDevice8_22730* Direct3DDevice8; // 0x46C4
    unsigned char Pad46C8[0x2F6A0 - 0x46C8];
    FDeferredState22730 DeferredState;       // 0x2F6A0
    unsigned char Pad2F6A4[0x308F8 - 0x2F6A1];
    int StatCalls;                           // 0x308F8
    int StatCycles;                          // 0x308FC
};
struct FD3DRI22730 {
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void SetViewport(int X, int Y, int W, int H); // 0x0C
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1C();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2C();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3C();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4C();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5C();
    virtual unsigned long GetCullMode(int Mode);          // 0x60
    virtual unsigned long GetFillMode(int Mode);          // 0x64

    FRenDev22730* RenDev;                  // 0x04
    unsigned char Pad08[4];
    FD3DState22730 SavedStates[128];       // 0x0C..0x2AA0C
    FD3DState22730* CurrentState;          // 0x2AA0C
    unsigned char Pad2AA10[0x2AE6C - 0x2AA10];
    int StateIndex;                        // 0x2AE6C
    TArrayPtr FreeRefs;                    // 0x2AE70

    void PopState();
};
__declspec(safebuffers) void FD3DRI22730::PopState() {
    try {
        int* StatStart = &GStats.Data[RenDev->StatCycles];
        *StatStart -= (unsigned int)__rdtsc();

        if (StateIndex == 0)
            GError->Logf(L"FD3DRenderInterface::PopState - stack underflow");

        FD3DState22730* OldState = &SavedStates[StateIndex];
        StateIndex--;
        FD3DState22730* NewState = &SavedStates[StateIndex];
        CurrentState = NewState;

        RenDev->DeferredState.SetRenderState(0x18, NewState->ColorWriteEnable ? 1 : 0);
        RenDev->DeferredState.SetRenderState(0x1A, NewState->FogEnable ? 1 : 0);

        if (OldState->RenderTargetSurface != NewState->RenderTargetSurface ||
            OldState->DepthStencilSurface != NewState->DepthStencilSurface) {
            RenDev->Direct3DDevice8->SetRenderTarget(NewState->RenderTargetSurface, NewState->DepthStencilSurface);
            SetViewport(NewState->ViewportX, NewState->ViewportY, NewState->ViewportWidth, NewState->ViewportHeight);
        } else if (OldState->ViewportX != NewState->ViewportX ||
                   OldState->ViewportY != NewState->ViewportY ||
                   OldState->ViewportWidth != NewState->ViewportWidth ||
                   OldState->ViewportHeight != NewState->ViewportHeight) {
            SetViewport(NewState->ViewportX, NewState->ViewportY, NewState->ViewportWidth, NewState->ViewportHeight);
        }

        RenDev->DeferredState.SetRenderState(0x0E, NewState->FillMode);
        RenDev->DeferredState.SetRenderState(0x13, GetFillMode(NewState->CullMode));
        RenDev->DeferredState.SetRenderState(0x14, NewState->UseStencil);
        RenDev->DeferredState.SetRenderState(0x15, NewState->StencilFail);
        RenDev->DeferredState.SetRenderState(0x10, GetCullMode(NewState->ZBias));
        RenDev->DeferredState.SetRenderState(0x11, GetCullMode(NewState->ZEnable));
        RenDev->DeferredState.SetRenderState(0x12, GetCullMode(NewState->ZWriteEnable));
        RenDev->DeferredState.SetRenderState(0x16, NewState->StencilZFail);

        RenDev->DeferredState.SetTransform(0x0A, NewState->LocalToWorld);
        RenDev->DeferredState.SetTransform(0x08, NewState->WorldToCamera);
        RenDev->DeferredState.SetTransform(0x09, NewState->CameraToScreen);

        if (NewState->VertexShader)
            RenDev->DeferredState.SetVertexShader(NewState->VertexShader->Handle);
        else
            RenDev->DeferredState.SetVertexShader(2);
        CurrentState->VertexShader = NewState->VertexShader;

        for (int i = 0; i < NewState->NumStreams; i++) {
            RenDev->DeferredState.SetStreamSource(i, NewState->Streams[i]->Buffer, NewState->StreamStrides[i]);
        }
        for (int i = NewState->NumStreams; i < OldState->NumStreams; i++) {
            RenDev->DeferredState.SetStreamSource(i, 0, 0);
        }
        CurrentState->NumStreams = NewState->NumStreams;

        if (NewState->IndexBuffer) {
            RenDev->DeferredState.SetIndices(NewState->IndexBuffer->Buffer, NewState->BaseVertexIndex);
        } else {
            RenDev->DeferredState.SetIndices(0, 0);
        }

        RenDev->DeferredState.SetRenderState(0x05, NewState->AlphaBlend);
        RenDev->DeferredState.SetRenderState(0x19, NewState->FogColor);

        for (int i = 0; i < 8; i++) {
            RenDev->DeferredState.LightEnable(i, NewState->LightsEnabled[i]);
            RenDev->DeferredState.SetLight(i, NewState->Lights[i]);
        }

        RenDev->DeferredState.SetRenderState(0x0A, NewState->DistanceFogEnabled ? 1 : 0);
        RenDev->DeferredState.SetRenderState(0x0B, NewState->DistanceFogColor);
        RenDev->DeferredState.SetRenderState(0x0C, NewState->DistanceFogStart);
        RenDev->DeferredState.SetRenderState(0x0D, NewState->DistanceFogEnd);
        RenDev->DeferredState.SetRenderState(0x1B, NewState->TextureFactor);

        for (int i = 0; i < OldState->NumDynamicRefs; i++) {
            FD3DDynamicRef22730** RefPtr = &OldState->DynamicRefs[i];
            if (--(*RefPtr)->RefCount == 0) {
                FreeRefs.AddItem(*RefPtr);
            }
            *RefPtr = 0;
        }
        CurrentState->NeedFlush = 0;

        int* StatEnd = &GStats.Data[RenDev->StatCycles];
        unsigned int _t = (unsigned int)__rdtsc();
        *StatEnd += _t - 12;
        GStats.Data[RenDev->StatCalls]++;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::PopState");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w7_10022BF0.cpp (0x10022BF0) ---
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
void __cdecl appMemcpy22BF0(void* Dest, const void* Src, int Count);
class FString {
    unsigned char Pad[12];
public:
    __declspec(dllimport) ~FString();
    __declspec(dllimport) const wchar_t* operator*() const;
};
FString __cdecl GetD3DError22BF0(int Hr);
__declspec(dllimport) extern FOutputDevice* GLog;
template<class T> class TArray {
public:
    __declspec(dllimport) int Add(int Count = 1);
    __declspec(dllimport) T& operator()(int i);
    unsigned char Pad[12];
};
struct D3DLOCKED_RECT {
    int Pitch;
    void* pBits;
};
struct IDirect3DSurface8_10022BF0 {
    virtual void V00();
    virtual void V04();
    virtual int __stdcall Release();                                     // 0x08
    virtual void V0C(); virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1C(); virtual void V20();
    virtual int __stdcall LockRect(D3DLOCKED_RECT* pLockedRect, const void* pRect, unsigned long Flags); // 0x24
    virtual int __stdcall UnlockRect();                                  // 0x28
};
struct IDirect3DDevice8_BB {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0C();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1C();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2C();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3C();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4C();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5C();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6C();
    virtual void V70(); virtual void V74(); virtual void V78(); virtual void V7C();
    virtual int __stdcall GetBackBuffer(IDirect3DSurface8_10022BF0** ppBackBuffer); // 0x80
};
struct FViewport22BF0 {
    unsigned char Pad00[0x9C];
    int ColorBytes; // 0x9C
    unsigned char PadA0[0x154 - 0xA0];
    int HitX;       // 0x154
    int HitY;       // 0x158
    int HitXL;      // 0x15C
    int HitYL;      // 0x160
};
struct FRenDev22BF0 {
    unsigned char Pad00[0x46A4];
    FViewport22BF0* Viewport;          // 0x46A4
    unsigned char Pad46A8[0x46C4 - 0x46A8];
    IDirect3DDevice8_BB* Direct3DDevice8; // 0x46C4
};
struct FD3DRI22BF0 {
    void* Vtbl;
    FRenDev22BF0* RenDev;              // 0x04
    unsigned char Pad08[0x2AE80 - 0x08];
    TArray<unsigned char> HitData;     // 0x2AE80
    unsigned char Pad2AE8C[0x2AE98 - 0x2AE8C];
    int HitColors[8][8];               // 0x2AE98

    void PushHit(const unsigned char* Data, int Count);
};
__declspec(safebuffers) void FD3DRI22BF0::PushHit(const unsigned char* Data, int Count) {
    try {
        FViewport22BF0* VP = RenDev->Viewport;
        if (VP->HitYL > 8)
            appFailAssert("HitYL<=8", ".\\D3DRenderInterface.cpp", 0x1fb);
        if (VP->HitXL > 8)
            appFailAssert("HitXL<=8", ".\\D3DRenderInterface.cpp", 0x1fc);

        IDirect3DSurface8_10022BF0* Surface;
        int Hr = RenDev->Direct3DDevice8->GetBackBuffer(&Surface);
        if (Hr < 0) {
            GLog->Logf(L"PushHit: GetBackBuffer failed (%s)", *GetD3DError22BF0(Hr));
            return;
        }
        D3DLOCKED_RECT LockedRect;
        Hr = Surface->LockRect(&LockedRect, 0, 0);
        if (Hr < 0) {
            GLog->Logf(L"PushHit: LockRect failed (%s)", *GetD3DError22BF0(Hr));
            return;
        }
        int Offset = HitData.Add(Count);
        appMemcpy22BF0(&HitData(Offset), Data, Count);

        switch (VP->ColorBytes) {
        case 4: {
            unsigned char* Bits = (unsigned char*)LockedRect.pBits;
            Bits += VP->HitY * LockedRect.Pitch + VP->HitX * 4;
            for (int y = 0; y < VP->HitYL; y++, Bits += LockedRect.Pitch) {
                for (int x = 0; x < VP->HitXL; x++) {
                    HitColors[x][y] = ((unsigned int*)Bits)[x];
                    ((unsigned int*)Bits)[x] = 0xFE0D;
                }
            }
            break;
        }
        case 3: {
            unsigned char* Bits = (unsigned char*)LockedRect.pBits;
            Bits += VP->HitY * LockedRect.Pitch + VP->HitX * 3;
            for (int y = 0; y < VP->HitYL; y++, Bits += LockedRect.Pitch) {
                for (int x = 0; x < VP->HitXL; x++) {
                    HitColors[x][y] = *(unsigned int*)(Bits + x * 3);
                    *(unsigned int*)(Bits + x * 3) = 0xFE0D;
                }
            }
            break;
        }
        case 2: {
            unsigned char* Bits = (unsigned char*)LockedRect.pBits;
            Bits += VP->HitY * LockedRect.Pitch + VP->HitX * 2;
            for (int y = 0; y < VP->HitYL; y++, Bits += LockedRect.Pitch) {
                for (int x = 0; x < VP->HitXL; x++) {
                    HitColors[x][y] = ((unsigned short*)Bits)[x];
                    ((unsigned short*)Bits)[x] = 0xFE0D;
                }
            }
            break;
        }
        }
        Surface->UnlockRect();
        Surface->Release();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::PushHit");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w6_10022F00.cpp (0x10022F00) ---
#pragma intrinsic(__rdtsc)
void __cdecl appMemcpy22F00(void* Dest, const void* Src, int Count);
class FStats_10022F00 {
public:
    unsigned char Pad00[0x1C];
    int* Data; // 0x1C
};
struct FItem22F00 {
    unsigned char Pad00[0x458];
    int RefCount; // 0x458
};
struct FState22F00 {
    unsigned char Pad00[0x52C];
    FItem22F00* Items[8]; // 0x52C
    int NumItems;         // 0x54C
    int Pad550;
};
struct FRenDev22F00 {
    unsigned char Pad00[0x308F0];
    int StatCount; // 0x308F0
    int StatCycles; // 0x308F4
};
struct FD3DRI22F00 {
    void* Vtbl;
    FRenDev22F00* RenDev;         // 0x04
    unsigned char Pad08[0x04];
    FState22F00 SavedStates[128]; // 0x0C
    FState22F00* CurrentState;    // 0x2AA0C
    unsigned char Pad2AA10[0x2AE6C - 0x2AA10];
    int StateIndex;               // 0x2AE6C

    void PushState();
};
void FD3DRI22F00::PushState() {
    try {
        int* StatPtr = &GStats.Data[RenDev->StatCycles];
        *StatPtr -= (int)__rdtsc();
        if (StateIndex + 1 >= 128)
            appFailAssert("StateIndex+1 < MAX_STATESTACKDEPTH", ".\\D3DRenderInterface.cpp", 160);
        CurrentState = &SavedStates[StateIndex + 1];
        appMemcpy22F00(CurrentState, &SavedStates[StateIndex], 0x554);
        StateIndex++;
        for (int i = 0; i < CurrentState->NumItems; i++)
            CurrentState->Items[i]->RefCount++;
        int* StatEnd = &GStats.Data[RenDev->StatCycles];
        unsigned int _t = (unsigned int)__rdtsc();
        *StatEnd += _t - 12;
        GStats.Data[RenDev->StatCount]++;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::PushState");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w6_10023040.cpp (0x10023040) ---
class FPlane {
public:
    float X, Y, Z, W;
    __declspec(dllimport) FPlane operator*(float Scale) const;
};
class FColor_10023040 {
public:
    unsigned char B, G, R, A;
    __declspec(dllimport) FColor_10023040(const FPlane& InPlane);
    __declspec(dllimport) FPlane Plane() const;
    __declspec(dllimport) operator unsigned long() const;
};
struct FDevState23040 {
    void SetRenderState(int State, unsigned long Value);
};
struct FRenDev23040 {
    unsigned char Pad00[0x2F6A0];
    FDevState23040 State;
};
struct FState23040 {
    unsigned char Pad00[0x198];
    int F198;
    unsigned char Pad19C[0x1B4 - 0x19C];
    FColor_10023040 FogColor;
};
struct FD3DRI23040 {
    void* Vtbl;
    FRenDev23040* RenDev;
    unsigned char Pad08[0x2AA0C - 0x08];
    FState23040* CurrentState;

    void SetFogColor(FColor_10023040 Color);
};
__declspec(safebuffers) void FD3DRI23040::SetFogColor(FColor_10023040 Color) {
    try {
        if (CurrentState->F198)
            Color = FColor_10023040(Color.Plane() * 0.5f);
        RenDev->State.SetRenderState(0x19, (unsigned long)Color);
        CurrentState->FogColor = Color;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::SetFogColor");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w5_10023130.cpp (0x10023130) ---
struct FDevState23130 {
    void SetRenderState(int State, int Value);
};
struct FRenDev23130 {
    unsigned char Pad00[0x2F6A0];
    FDevState23130 State;
};
struct FState23130 {
    unsigned char Pad00[0x188];
    int CullMode; // 0x188
};
struct FD3DRI23130 {
    void* Vtbl;
    FRenDev23130* RenDev;   // 0x04
    unsigned char Pad08[0x2AA0C - 0x08];
    FState23130* CurrentState; // 0x2AA0C

    void SetCullMode(int CullMode);
};
void FD3DRI23130::SetCullMode(int CullMode) {
    try {
        int D3DCull = 1;
        if (CullMode == 0)
            D3DCull = 2;
        else if (CullMode == 1)
            D3DCull = 3;
        else if (CullMode == 2)
            D3DCull = 1;
        RenDev->State.SetRenderState(5, D3DCull);
        CurrentState->CullMode = D3DCull;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::SetCullMode");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w6_100231F0.cpp (0x100231F0) ---
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
class FColor_100231F0 {
public:
    unsigned char B, G, R, A;
    __declspec(dllimport) operator unsigned long() const;
};
struct FDevState231F0 {
    void SetRenderState(int State, unsigned long Value);
    void SetRenderStateFloat(int State, float Value);
};
struct FRenDev231F0 {
    unsigned char Pad00[0x411C];
    int UseHardwareTL;          // 0x411C
    unsigned char Pad4120[0x4180 - 0x4120];
    unsigned int DeviceCaps;    // 0x4180
    unsigned char Pad4184[0x2F6A0 - 0x4184];
    FDevState231F0 State;       // 0x2F6A0
};
struct FState231F0 {
    unsigned char Pad00[0x518];
    int DistanceFogEnable;      // 0x518
    float DistanceFogStart;     // 0x51C
    float DistanceFogEnd;       // 0x520
    FColor_100231F0 DistanceFogColor;    // 0x524
};
struct FD3DRI231F0 {
    void* Vtbl;
    FRenDev231F0* RenDev;       // 0x04
    unsigned char Pad08[0x2AA0C - 0x08];
    FState231F0* CurrentState;  // 0x2AA0C

    void SetDistanceFog(int Enable, float FogStart, float FogEnd, FColor_100231F0 Color);
};
static inline float AbsF(float X) { return X < 0.0f ? -X : X; }
void FD3DRI231F0::SetDistanceFog(int Enable, float FogStart, float FogEnd, FColor_100231F0 Color) {
    try {
        if (Enable) {
            RenDev->State.SetRenderState(0x0A, 1);
            CurrentState->DistanceFogEnable = Enable;
            RenDev->State.SetRenderState(0x0B, (unsigned long)Color);
            CurrentState->DistanceFogColor = Color;
            if (AbsF(FogStart - FogEnd) < 1.0f) {
                float T = FogEnd - 1.0f;
                FogStart = (0.0f >= T) ? 0.0f : T;
            }
            CurrentState->DistanceFogStart = FogStart;
            CurrentState->DistanceFogEnd = FogEnd;
            if (!RenDev->UseHardwareTL && !(RenDev->DeviceCaps & 0x100000)) {
                FogStart *= 0.0001f;
                FogEnd *= 0.0001f;
            }
            RenDev->State.SetRenderState(0x0C, *(unsigned long*)&FogStart);
            RenDev->State.SetRenderState(0x0D, *(unsigned long*)&FogEnd);
        } else {
            RenDev->State.SetRenderState(0x0A, 0);
            CurrentState->DistanceFogEnable = 0;
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::SetDistanceFog");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w5_10023390.cpp (0x10023390) ---
#pragma intrinsic(__rdtsc)
class FMalloc {
public:
    virtual void* Malloc(unsigned long Count, const wchar_t* Tag) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
class FStats_10023390 {
public:
    unsigned char Pad00[0x1C];
    int* Data;
};
struct FRenDev23390;
struct FDynIB23390 {
    unsigned char Pad00[0x24];
    void* D3DBuffer; // 0x24
    unsigned char Pad28[0x34 - 0x28];

    FDynIB23390(FRenDev23390* InRenDev, int IndexSize);
    int AddIndices(struct FIndexBuf23390* IndexBuffer);
};
struct FIndexBuf23390 {
    virtual void V00();
    virtual void V04();
    virtual int GetSize();       // 0x08
    virtual void V0C();
    virtual int GetIndexSize();  // 0x10
};
struct FDevState23390 {
    void SetIndices(void* Buffer, int BaseVertexIndex);
};
struct FRenDev23390 {
    unsigned char Pad00[0x40D4];
    FDynIB23390* DynIB2;        // 0x40D4
    FDynIB23390* DynIB4;        // 0x40D8
    unsigned char Pad40DC[0x2F6A0 - 0x40DC];
    FDevState23390 State;       // 0x2F6A0
    unsigned char PadState[0x30930 - 0x2F6A0 - sizeof(FDevState23390)];
    int StatCount;              // 0x30930
    int StatCycles;             // 0x30934
    unsigned char Pad30938[0x30964 - 0x30938];
    int StatBytes;              // 0x30964
};
struct FState23390 {
    unsigned char Pad00[0x180];
    FDynIB23390* IndexBuffer;   // 0x180
    int BaseVertexIndex;        // 0x184
};
struct FD3DRI23390 {
    void* Vtbl;
    FRenDev23390* RenDev;       // 0x04
    unsigned char Pad08[0x2AA0C - 0x08];
    FState23390* CurrentState;  // 0x2AA0C

    int SetDynamicIndexBuffer(FIndexBuf23390* IndexBuffer, int BaseVertexIndex);
};
static void* operator new(unsigned int Size, const wchar_t* Tag) {
    return GMalloc->Malloc(Size, Tag);
}
static void operator delete(void*, const wchar_t*) {}
int FD3DRI23390::SetDynamicIndexBuffer(FIndexBuf23390* IndexBuffer, int BaseVertexIndex) {
    try {
        int* StatPtr = &GStats.Data[RenDev->StatCycles];
        *StatPtr -= (int)__rdtsc();

        FDynIB23390* DynIB;
        if (IndexBuffer->GetIndexSize() == 4) {
            if (!RenDev->DynIB4)
                RenDev->DynIB4 = new(L"D3DDynamicIndexBuffer") FDynIB23390(RenDev, 4);
            DynIB = RenDev->DynIB4;
        } else {
            if (!RenDev->DynIB2)
                RenDev->DynIB2 = new(L"D3DDynamicIndexBuffer") FDynIB23390(RenDev, 2);
            DynIB = RenDev->DynIB2;
        }

        int FirstIndex = DynIB->AddIndices(IndexBuffer);
        CurrentState->IndexBuffer = DynIB;
        CurrentState->BaseVertexIndex = BaseVertexIndex;
        RenDev->State.SetIndices(DynIB->D3DBuffer, BaseVertexIndex);

        int* StatEnd = &GStats.Data[RenDev->StatCycles]; unsigned int _t = (unsigned int)__rdtsc(); *StatEnd += _t - 12;
        GStats.Data[RenDev->StatCount]++;
        GStats.Data[RenDev->StatBytes] += IndexBuffer->GetSize();
        return FirstIndex;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::SetDynamicIndexBuffer");
        throw;
    }
}
