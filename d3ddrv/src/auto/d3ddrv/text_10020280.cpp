// --- unverified-in-batch from src/auto/d3ddrv/w10_10020900.cpp (0x10020900) ---
struct UD3DRenderDevice20900 {
    char Pad0[0x74];
    int Field74; // 0x74
    char Pad1[0x40FC - 0x78];
    int Field40FC; // 0x40FC
    int Field4100; // 0x4100
    int Field4104; // 0x4104

    int __thiscall SupportsFormat(int Format);
};
int __thiscall UD3DRenderDevice20900::SupportsFormat(int Format) {
    switch (Format) {
    case 3:
        return Field40FC;
    case 7:
        return Field4100;
    case 8:
        return Field4104;
    case 4:
    case 5:
        return Field74 == 0;
    default:
        return 1;
    }
}

// --- repacked from src/auto/d3ddrv/w10_10020A90.cpp (0x10020A90) ---
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
struct TArrayInt {
    int* Data;
};
struct FStats {
    char Pad[0x1C];
    TArrayInt DWORDStats;
};
extern __declspec(dllimport) FStats GStats;
extern __declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FD3DResource20A90 {
    virtual ~FD3DResource20A90();
    virtual void* GetTexture();
    virtual void* GetVertexStream();
    virtual void* GetIndexBuffer();
    virtual int GetSize();
    char Pad1[0x14];
    FD3DResource20A90* NextResource; // 0x18
    int Pad1C;
    int LastFrameUsed; // 0x20
};
struct IDirect3DDevice8_20A90 {
    virtual void _v0();
    virtual void _v1();
    virtual void _v2();
    virtual void _v3();
    virtual unsigned int __stdcall GetAvailableTextureMem(); // 0x10
    virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8(); virtual void _v9();
    virtual void _v10(); virtual void _v11(); virtual void _v12(); virtual void _v13(); virtual void _v14();
    virtual void _v15(); virtual void _v16(); virtual void _v17(); virtual void _v18(); virtual void _v19();
    virtual void _v20(); virtual void _v21(); virtual void _v22(); virtual void _v23(); virtual void _v24();
    virtual void _v25(); virtual void _v26(); virtual void _v27(); virtual void _v28(); virtual void _v29();
    virtual void _v30(); virtual void _v31(); virtual void _v32(); virtual void _v33(); virtual void _v34();
    virtual int __stdcall EndScene(); // 0x8c
};
struct UViewport20A90 {
    char Pad0[0x2AE84];
    int IsLocked; // 0x2AE84
    char Pad1[0x8];
    int* PendingPtr; // 0x2AE90
    int PendingVal; // 0x2AE94
};
struct FD3DRenderInterface20A90 {
    int Dummy;
    void End();
};
struct UD3DRenderDevice20A90 {
    char Pad0[0xC4];
    FD3DResource20A90* FirstResource; // 0xC4
    char Pad1[0x4688 - 0xC8];
    int InitialTextureMem; // 0x4688
    char Pad2[0x46A4 - 0x468C];
    void* LockedViewport; // 0x46A4
    char Pad3[0x46B8 - 0x46A8];
    int FrameCounter; // 0x46B8
    char Pad4[0x46C4 - 0x46BC];
    IDirect3DDevice8_20A90* Direct3DDevice8; // 0x46C4
    char Pad5[0x46FC - 0x46C8];
    FD3DRenderInterface20A90 RenderInterface; // 0x46FC
    char Pad6[0x30950 - 0x46FC - sizeof(FD3DRenderInterface20A90)];
    int STAT_UnlockCalls; // 0x30950
    int STAT_UnlockCycles; // 0x30954
    char Pad7[0x30968 - 0x30958];
    int STAT_NumTextures; // 0x30968
    int STAT_TextureBytes; // 0x3096C
    int STAT_Pad70; // 0x30970
    int STAT_VertexStreamBytes; // 0x30974
    int STAT_NumIndexBuffers; // 0x30978
    int STAT_IndexBufferBytes; // 0x3097C
    char Pad8[0x309C0 - 0x30980];
    int STAT_UsedMem; // 0x309C0

    void __thiscall Unlock(UViewport20A90* Viewport);
};
void __thiscall UD3DRenderDevice20A90::Unlock(UViewport20A90* Viewport) {
    try {
        int* StatStart = &GStats.DWORDStats.Data[STAT_UnlockCycles];
        unsigned int _t0 = (unsigned int)__rdtsc();
        *StatStart -= _t0;

        int NumTextures = 0;
        int TextureBytes = 0;
        int NumIndexBuffers = 0;
        int IndexBufferBytes = 0;
        int NumVertexStreams = 0;
        int VertexStreamBytes = 0;

        for (FD3DResource20A90* Resource = FirstResource; Resource; Resource = Resource->NextResource) {
            if (Resource->LastFrameUsed == FrameCounter) {
                if (Resource->GetTexture()) {
                    TextureBytes += Resource->GetSize();
                    NumTextures++;
                } else if (Resource->GetVertexStream()) {
                    VertexStreamBytes += Resource->GetSize();
                    NumVertexStreams++;
                } else if (Resource->GetIndexBuffer()) {
                    IndexBufferBytes += Resource->GetSize();
                    NumIndexBuffers++;
                }
            }
        }

        int UsedMem = InitialTextureMem - Direct3DDevice8->GetAvailableTextureMem();
        GStats.DWORDStats.Data[STAT_NumTextures] = NumTextures;
        GStats.DWORDStats.Data[STAT_TextureBytes] = TextureBytes;
        GStats.DWORDStats.Data[STAT_NumIndexBuffers] = NumIndexBuffers;
        GStats.DWORDStats.Data[STAT_IndexBufferBytes] = IndexBufferBytes;
        GStats.DWORDStats.Data[STAT_VertexStreamBytes] = VertexStreamBytes;
        GStats.DWORDStats.Data[STAT_UsedMem] = UsedMem;

        if (Viewport) {
            if (Viewport->IsLocked)
                appFailAssert("!Viewport->IsLocked", ".\\D3DRenderDevice.cpp", 0x5FD);
            if (Viewport->PendingPtr)
                *Viewport->PendingPtr = Viewport->PendingVal;
        }

        RenderInterface.End();

        if (Direct3DDevice8)
            Direct3DDevice8->EndScene();

        LockedViewport = 0;
        GStats.DWORDStats.Data[STAT_UnlockCalls]++;

        int* StatEnd = &GStats.DWORDStats.Data[STAT_UnlockCycles];
        unsigned int _t1 = (unsigned int)__rdtsc();
        *StatEnd += _t1 - 12;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"UD3DRenderDevice::Unlock");
        throw;
    }
}
