// --- repacked from src/auto/d3ddrv/w5_10024D60.cpp (0x10024D60) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FDevState24D60 {
    void SetRenderState(int State, int Value);
};
struct FRenDev24D60 {
    unsigned char Pad00[0x2F6A0];
    FDevState24D60 State;
};
struct FState24D60 {
    unsigned char Pad00[0x1C];
    int F1C; // 0x1C
    int F20; // 0x20
    int F24; // 0x24
    int F28; // 0x28
    int F2C; // 0x2C
    int F30; // 0x30
    int F34; // 0x34
};
struct FD3DRI24D60 {
    FRenDev24D60* RenDev; // 0x04
    unsigned char Pad08[0x2AA0C - 0x08];
    FState24D60* CurrentState; // 0x2AA0C

    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0C();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1C();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2C();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3C();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4C();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5C();
    virtual int GetStencilOp(int Op);       // 0x60
    virtual int GetCompareFunc(int Func);   // 0x64

    void SetStencilOp(int Test, int Ref, int Mask, int FailOp, int ZFailOp, int PassOp, int WriteMask);
};
void FD3DRI24D60::SetStencilOp(int Test, int Ref, int Mask, int FailOp, int ZFailOp, int PassOp, int WriteMask) {
    try {
        RenDev->State.SetRenderState(0x13, GetCompareFunc(Test));
        CurrentState->F1C = Test;
        RenDev->State.SetRenderState(0x14, (unsigned char)Ref);
        CurrentState->F2C = Ref;
        RenDev->State.SetRenderState(0x15, (unsigned char)Mask);
        CurrentState->F30 = Mask;
        RenDev->State.SetRenderState(0x10, GetStencilOp(FailOp));
        CurrentState->F20 = FailOp;
        RenDev->State.SetRenderState(0x11, GetStencilOp(ZFailOp));
        CurrentState->F24 = ZFailOp;
        RenDev->State.SetRenderState(0x12, GetStencilOp(PassOp));
        CurrentState->F28 = PassOp;
        RenDev->State.SetRenderState(0x16, (unsigned char)WriteMask);
        CurrentState->F34 = WriteMask;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::SetStencilOp");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w5_10024EE0.cpp (0x10024EE0) ---
class FMatrix {
public:
    float M[4][4];
    __declspec(dllimport) ~FMatrix();
};
struct FMatRaw {
    float M[4][4];
};
struct FDevState24EE0 {
    void SetTransform(int Type, FMatrix* Mat);
};
struct FRenDev24EE0 {
    unsigned char Pad00[0x2F6A0];
    FDevState24EE0 State;
};
struct FState24EE0 {
    unsigned char Pad00[0x38];
    FMatRaw Mat38; // 0x38
    FMatRaw Mat78; // 0x78
    FMatRaw MatB8; // 0xB8
};
struct FD3DRI24EE0 {
    void* Vtbl;
    FRenDev24EE0* RenDev; // 0x04
    unsigned char Pad08[0x2AA0C - 0x08];
    FState24EE0* CurrentState; // 0x2AA0C

    void SetTransform(int Type, FMatrix Matrix);
};
void FD3DRI24EE0::SetTransform(int Type, FMatrix Matrix) {
    try {
        if (Type == 0) {
            RenDev->State.SetTransform(10, &Matrix);
            CurrentState->Mat38 = *(FMatRaw*)&Matrix;
        } else if (Type == 1) {
            CurrentState->Mat78 = *(FMatRaw*)&Matrix;
            RenDev->State.SetTransform(8, &Matrix);
        } else if (Type == 2) {
            CurrentState->MatB8 = *(FMatRaw*)&Matrix;
            RenDev->State.SetTransform(9, &Matrix);
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::SetTransform");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w7_10025060.cpp (0x10025060) ---
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
class FMalloc {
public:
    virtual void* Malloc(unsigned long Count, const wchar_t* Tag) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
class FStats {
public:
    unsigned char Pad00[0x1C];
    int* Data;
};
__declspec(dllimport) extern FStats GStats;
struct FRenDev25060;
struct FComp25060 {
    int A;
    int B;
    FComp25060() {}
};
struct FStreamDecl25060 {
    FComp25060 Comps[8];
    int NumComps;
};
struct FShaderDecl25060 {
    FStreamDecl25060 Streams[16];
    int NumStreams;
    FShaderDecl25060();
};
struct FVertexStream25060 {
    virtual unsigned __int64 GetCacheId();            // 0x00
    virtual int GetRevision();                        // 0x04
    virtual int GetStride();                          // 0x08
    virtual int GetSize();                            // 0x0C
    virtual void V10();
    virtual void V14();
    virtual int GetComponents(FComp25060* OutComps);  // 0x18
};
struct FCachedVS25060 {
    unsigned char Pad00[0x10];
    int Revision;     // 0x10
    unsigned char Pad14[0x20 - 0x14];
    int LastFrameNum; // 0x20
    void* D3DBuffer;  // 0x24
    unsigned char Pad28[0x2C - 0x28];

    FCachedVS25060(FRenDev25060* InRenDev, unsigned __int64 CacheId);
    void Cache(FVertexStream25060* Stream);
};
struct FVertexShader25060 {
    unsigned char Pad00[0x454];
    void* Handle; // 0x454
};
struct FDevState25060 {
    void SetStreamSource(int StreamNum, void* Buffer, int Stride);
    void SetVertexShader(void* Handle);
};
struct FRenDev25060 {
    unsigned char Pad00[0x46B8];
    int FrameCounter;           // 0x46B8
    unsigned char Pad46BC[0x2F6A0 - 0x46BC];
    FDevState25060 State;       // 0x2F6A0
    unsigned char PadState[0x30918 - 0x2F6A0 - sizeof(FDevState25060)];
    int StatCount;              // 0x30918
    int StatCycles;             // 0x3091C

    FCachedVS25060* GetCachedResource(unsigned __int64 CacheId);
    FVertexShader25060* GetVertexShader(int ShaderType, FShaderDecl25060& Decl);
};
struct FState25060 {
    unsigned char Pad00[0xF8];
    FVertexShader25060* Shader; // 0xF8
    FCachedVS25060* Streams[16];// 0xFC
    int Strides[16];            // 0x13C
    int NumStreams;             // 0x17C
};
struct FD3DRI25060 {
    void* Vtbl;
    FRenDev25060* RenDev;       // 0x04
    unsigned char Pad08[0x2AA0C - 0x08];
    FState25060* CurrentState;  // 0x2AA0C

    int SetVertexStreams(int ShaderType, FVertexStream25060** Streams, int NumStreams);
};
inline void* operator new(unsigned int, void* p) { return p; }
int FD3DRI25060::SetVertexStreams(int ShaderType, FVertexStream25060** Streams, int NumStreams) {
    try {
        int* StatPtr = &GStats.Data[RenDev->StatCycles];
        *StatPtr -= (int)__rdtsc();

        for (int i = NumStreams; i < CurrentState->NumStreams; i++) {
            if (CurrentState->Streams[i]) {
                CurrentState->Streams[i] = 0;
                RenDev->State.SetStreamSource(i, 0, 0);
            }
        }

        FShaderDecl25060 Decl;
        Decl.NumStreams = NumStreams;
        for (int i = 0; i < NumStreams; i++) {
            FVertexStream25060* Stream = Streams[i];
            FStreamDecl25060 Temp;
            int NumComps = Stream->GetComponents(Temp.Comps);
            struct Raw64 { unsigned char B[64]; };
            *(Raw64*)Decl.Streams[i].Comps = *(Raw64*)Temp.Comps;
            Decl.Streams[i].NumComps = NumComps;
        }

        FVertexShader25060* Shader = RenDev->GetVertexShader(ShaderType, Decl);
        CurrentState->Shader = Shader;
        RenDev->State.SetVertexShader(Shader->Handle);

        int Bytes = 0;
        for (int i = 0; i < NumStreams; i++) {
            unsigned __int64 CacheId = Streams[i]->GetCacheId();
            FCachedVS25060* CachedVS = RenDev->GetCachedResource(CacheId);
            if (!CachedVS)
                CachedVS = new(GMalloc->Malloc(sizeof(FCachedVS25060), L"D3DVertexStream")) FCachedVS25060(RenDev, CacheId);
            if (CachedVS->Revision != Streams[i]->GetRevision()) {
                Bytes += Streams[i]->GetSize();
                CachedVS->Cache(Streams[i]);
            }
            CachedVS->LastFrameNum = RenDev->FrameCounter;
            int Stride = Streams[i]->GetStride();
            RenDev->State.SetStreamSource(i, CachedVS->D3DBuffer, Stride);
            CurrentState->Streams[i] = CachedVS;
            CurrentState->Strides[i] = Stride;
        }
        CurrentState->NumStreams = NumStreams;

        int* StatEnd = &GStats.Data[RenDev->StatCycles];
        unsigned int _t = (unsigned int)__rdtsc();
        *StatEnd += _t - 12;
        GStats.Data[RenDev->StatCount]++;
        return Bytes;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::SetVertexStreams");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w5_10025390.cpp (0x10025390) ---
struct FD3DVP {
    int X;
    int Y;
    int Width;
    int Height;
    float MinZ;
    float MaxZ;
};
struct IDirect3DDevice8_VP {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0C();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1C();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2C();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3C();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4C();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5C();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6C();
    virtual void V70(); virtual void V74(); virtual void V78(); virtual void V7C();
    virtual void V80(); virtual void V84(); virtual void V88(); virtual void V8C();
    virtual void V90(); virtual void V94(); virtual void V98(); virtual void V9C();
    virtual int __stdcall SetViewport(const FD3DVP* pViewport); // 0xA0
};
struct FRenDev25390 {
    unsigned char Pad00[0x46C4];
    IDirect3DDevice8_VP* Direct3DDevice8; // 0x46C4
};
struct FState25390 {
    int F00;
    int F04;
    int X;
    int Y;
    int W;
    int H;
};
struct FD3DRI25390 {
    void* Vtbl;
    FRenDev25390* RenDev; // 0x04
    unsigned char Pad08[0x2AA0C - 0x08];
    FState25390* CurrentState; // 0x2AA0C

    void SetViewport(int X, int Y, int Width, int Height);
};
void FD3DRI25390::SetViewport(int X, int Y, int Width, int Height) {
    try {
        FD3DVP Viewport;
        Viewport.X = X;
        Viewport.Y = Y;
        Viewport.Width = Width;
        Viewport.Height = Height;
        Viewport.MinZ = 0.0f;
        Viewport.MaxZ = 1.0f;
        RenDev->Direct3DDevice8->SetViewport(&Viewport);
        CurrentState->X = X;
        CurrentState->Y = Y;
        CurrentState->W = Width;
        CurrentState->H = Height;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::SetViewport");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w5_10025490.cpp (0x10025490) ---
template<class T> inline T Clamp(const T X, const T Min, const T Max) {
    return X < Min ? Min : X < Max ? X : Max;
}
struct FDevState25490 {
    void SetRenderState(int State, int Value);
};
struct FRenDev25490 {
    unsigned char Pad00[0x2F6A0];
    FDevState25490 State;
};
struct FState25490 {
    unsigned char Pad00[0x18];
    int ZBias; // 0x18
};
struct FD3DRI25490 {
    void* Vtbl;
    FRenDev25490* RenDev; // 0x04
    unsigned char Pad08[0x2AA0C - 0x08];
    FState25490* CurrentState; // 0x2AA0C

    void SetZBias(int ZBias);
};
void FD3DRI25490::SetZBias(int ZBias) {
    try {
        int Clamped = Clamp(ZBias * 5, 0, 15);
        if (CurrentState->ZBias != Clamped) {
            RenDev->State.SetRenderState(14, Clamped);
        }
        CurrentState->ZBias = Clamped;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::SetZBias");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w5_10025550.cpp (0x10025550) ---
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
struct ICom25550 {
    virtual void V0();
    virtual void V1();
    virtual unsigned long __stdcall Release();
};
struct FState25550 {
    ICom25550* Surface; // 0x00
    ICom25550* ZBuffer; // 0x04
};
struct FD3DRI25550 {
    virtual void V0();
    virtual void Flush(); // 0x04
    unsigned char Pad04[0x2AA0C - 0x04];
    FState25550* CurrentState; // 0x2AA0C
    unsigned char Pad2AA10[0x2AE6C - 0x2AA10];
    int StateCount;            // 0x2AE6C

    void LockedEnd();
};
void FD3DRI25550::LockedEnd() {
    try {
        Flush();
        if (StateCount != 0)
            appFailAssert("CurrentStateIndex==0", "D3DRenderInterface.cpp", 0x8C);
        CurrentState->Surface->Release();
        CurrentState->Surface = 0;
        CurrentState->ZBuffer->Release();
        CurrentState->ZBuffer = 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::LockedEnd");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w7_10025630.cpp (0x10025630) ---
float __cdecl D3DAttenuation(float Distance, float Radius) {
    if (Distance <= Radius) {
        float A = Distance / Radius;
        return ((A * 2.0f * A * A - A * 3.0f * A + 1.0f) / A) * A * 2.0f;
    } else {
        return 0.0f;
    }
}
