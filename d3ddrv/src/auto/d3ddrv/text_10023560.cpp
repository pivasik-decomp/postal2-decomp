// --- repacked from src/auto/d3ddrv/w6_10023560.cpp (0x10023560) ---
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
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
struct FRenDev23560;
struct FComp23560 {
    int A;
    int B;
    FComp23560() {}
};
struct FStreamDecl23560 {
    FComp23560 Comps[8];
    int NumComps;
};
struct FShaderDecl23560 {
    FStreamDecl23560 Streams[16];
    int NumStreams;
    FShaderDecl23560();
};
struct FVertexStream23560 {
    virtual void V00();
    virtual void V04();
    virtual int GetStride();                          // 0x08
    virtual int GetSize();                            // 0x0C
    virtual void V10();
    virtual void V14();
    virtual int GetComponents(FComp23560* OutComps);  // 0x18
};
struct FDynVS23560 {
    unsigned char Pad00[0x24];
    void* D3DBuffer; // 0x24
    unsigned char Pad28[0x30 - 0x28];

    FDynVS23560(FRenDev23560* InRenDev);
    int AddVertices(FVertexStream23560* Stream);
};
struct FVertexShader23560 {
    unsigned char Pad00[0x454];
    void* Handle; // 0x454
};
struct FDevState23560 {
    void SetStreamSource(int StreamNum, void* Buffer, int Stride);
    void SetVertexShader(void* Handle);
};
struct FRenDev23560 {
    unsigned char Pad00[0x40D0];
    FDynVS23560* DynVS;         // 0x40D0
    unsigned char Pad40D4[0x2F6A0 - 0x40D4];
    FDevState23560 State;       // 0x2F6A0
    unsigned char PadState[0x30920 - 0x2F6A0 - sizeof(FDevState23560)];
    int StatCount;              // 0x30920
    int StatCycles;             // 0x30924
    unsigned char Pad30928[0x30960 - 0x30928];
    int StatBytes;              // 0x30960

    FVertexShader23560* GetVertexShader(int ShaderType, FShaderDecl23560& Decl);
};
struct FState23560 {
    unsigned char Pad00[0xF8];
    FVertexShader23560* Shader; // 0xF8
    FDynVS23560* Streams[16];   // 0xFC
    int Strides[16];            // 0x13C
    int NumStreams;             // 0x17C
};
struct FD3DRI23560 {
    void* Vtbl;
    FRenDev23560* RenDev;       // 0x04
    unsigned char Pad08[0x2AA0C - 0x08];
    FState23560* CurrentState;  // 0x2AA0C

    int SetDynamicStream(int ShaderType, FVertexStream23560* Stream);
};
static void* operator new(unsigned int Size, const wchar_t* Tag) {
    return GMalloc->Malloc(Size, Tag);
}
static void operator delete(void*, const wchar_t*) {}
int FD3DRI23560::SetDynamicStream(int ShaderType, FVertexStream23560* Stream) {
    try {
        int* StatPtr = &GStats.Data[RenDev->StatCycles];
        *StatPtr -= (int)__rdtsc();

        if (!RenDev->DynVS)
            RenDev->DynVS = new(L"D3DDynamicVertexStream") FDynVS23560(RenDev);

        int FirstVertex = RenDev->DynVS->AddVertices(Stream);
        int Stride = Stream->GetStride();
        RenDev->State.SetStreamSource(0, RenDev->DynVS->D3DBuffer, Stride);
        CurrentState->Streams[0] = RenDev->DynVS;
        CurrentState->Strides[0] = Stride;

        for (int i = 1; i < CurrentState->NumStreams; i++) {
            CurrentState->Streams[i] = 0;
            RenDev->State.SetStreamSource(i, 0, 0);
        }
        CurrentState->NumStreams = 1;

        FShaderDecl23560 Decl;
        Decl.NumStreams = 1;
        FStreamDecl23560 Temp;
        int NumComps = Stream->GetComponents(Temp.Comps);
        struct Raw64 { unsigned char B[64]; };
        *(Raw64*)Decl.Streams[0].Comps = *(Raw64*)Temp.Comps;
        Decl.Streams[0].NumComps = NumComps;

        FVertexShader23560* Shader = RenDev->GetVertexShader(ShaderType, Decl);
        CurrentState->Shader = Shader;
        RenDev->State.SetVertexShader(Shader->Handle);

        int* StatEnd = &GStats.Data[RenDev->StatCycles];
        unsigned int _t = (unsigned int)__rdtsc();
        *StatEnd += _t - 12;
        GStats.Data[RenDev->StatCount]++;
        GStats.Data[RenDev->StatBytes] += Stream->GetSize();
        return FirstVertex;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::SetDynamicStream");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w5_100238C0.cpp (0x100238C0) ---
struct FRenDev238C0;
struct FIndexBuf238C0 {
    virtual unsigned __int64 GetCacheId(); // 0x00
    virtual int GetRevision();             // 0x04
    virtual int GetSize();                 // 0x08
};
struct FCachedIB238C0 {
    unsigned char Pad00[0x10];
    int Revision;     // 0x10
    unsigned char Pad14[0x20 - 0x14];
    int LastFrameNum; // 0x20
    void* D3DBuffer;  // 0x24
    unsigned char Pad28[0x2C - 0x28];

    FCachedIB238C0(FRenDev238C0* InRenDev, unsigned __int64 CacheId);
    void Cache(FIndexBuf238C0* IndexBuffer);
};
struct FDevState238C0 {
    void SetIndices(void* Buffer, int BaseVertexIndex);
};
struct FRenDev238C0 {
    unsigned char Pad00[0x46B8];
    int FrameCounter;       // 0x46B8
    unsigned char Pad46BC[0x2F6A0 - 0x46BC];
    FDevState238C0 State;   // 0x2F6A0
    unsigned char PadState[0x30928 - 0x2F6A0 - sizeof(FDevState238C0)];
    int StatCount;          // 0x30928
    int StatCycles;         // 0x3092C

    FCachedIB238C0* GetCachedResource(unsigned __int64 CacheId);
};
struct FState238C0 {
    unsigned char Pad00[0x180];
    FCachedIB238C0* IndexBuffer; // 0x180
    int BaseVertexIndex;         // 0x184
};
struct FD3DRI238C0 {
    void* Vtbl;
    FRenDev238C0* RenDev;        // 0x04
    unsigned char Pad08[0x2AA0C - 0x08];
    FState238C0* CurrentState;   // 0x2AA0C

    int SetIndexBuffer(FIndexBuf238C0* IndexBuffer, int BaseVertexIndex);
};
int FD3DRI238C0::SetIndexBuffer(FIndexBuf238C0* IndexBuffer, int BaseVertexIndex) {
    try {
        int* StatPtr = &GStats.Data[RenDev->StatCycles];
        *StatPtr -= (int)__rdtsc();

        int Changed = 0;
        if (IndexBuffer) {
            unsigned __int64 CacheId = IndexBuffer->GetCacheId();
            FCachedIB238C0* CachedIB = RenDev->GetCachedResource(CacheId);
            if (!CachedIB)
                CachedIB = new(L"D3DIndexBuffer") FCachedIB238C0(RenDev, CacheId);
            if (CachedIB->Revision != IndexBuffer->GetRevision()) {
                CachedIB->Cache(IndexBuffer);
                Changed = 1;
            }
            CachedIB->LastFrameNum = RenDev->FrameCounter;
            CurrentState->IndexBuffer = CachedIB;
            CurrentState->BaseVertexIndex = BaseVertexIndex;
            RenDev->State.SetIndices(CachedIB->D3DBuffer, BaseVertexIndex);
        } else if (CurrentState->IndexBuffer) {
            CurrentState->IndexBuffer = 0;
            CurrentState->BaseVertexIndex = 0;
            RenDev->State.SetIndices(0, 0);
        }

        int* StatEnd = &GStats.Data[RenDev->StatCycles]; unsigned int _t = (unsigned int)__rdtsc(); *StatEnd += _t - 12;
        GStats.Data[RenDev->StatCount]++;
        return Changed ? IndexBuffer->GetSize() : 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DRenderInterface::SetIndexBuffer");
        throw;
    }
}
