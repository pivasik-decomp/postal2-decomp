// --- repacked from src/auto/d3ddrv/w10_1001EC50.cpp (0x1001EC50) ---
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
extern __declspec(dllimport) int GIsBenchmarking;
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct RECT_1EC50 {
    long left;
    long top;
    long right;
    long bottom;
};
struct UViewport1EC50 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4();
    virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8(); virtual void _v9();
    virtual void _v10(); virtual void _v11(); virtual void _v12(); virtual void _v13(); virtual void _v14();
    virtual void _v15(); virtual void _v16(); virtual void _v17(); virtual void _v18(); virtual void _v19();
    virtual void _v20(); virtual void _v21(); virtual void _v22(); virtual void _v23(); virtual void _v24();
    virtual void _v25(); virtual void _v26(); virtual void _v27(); virtual void _v28(); virtual void _v29();
    virtual void _v30(); virtual void _v31(); virtual void _v32(); virtual void _v33(); virtual void _v34();
    virtual void _v35(); virtual void _v36(); virtual void _v37();
    virtual void* GetWindow(); // 0x98

    char Pad[0x84 - 4];
    int SizeX; // 0x84
    int SizeY; // 0x88
};
struct IDirect3DDevice8_1EC50 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4();
    virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8(); virtual void _v9();
    virtual void _v10(); virtual void _v11(); virtual void _v12(); virtual void _v13(); virtual void _v14();
    virtual int __stdcall Present(const RECT_1EC50* Src, const RECT_1EC50* Dst, void* hWnd, const void* Dirty); // 0x3c
};
struct UD3DRenderDevice1EC50 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4();
    virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8(); virtual void _v9();
    virtual void _v10(); virtual void _v11(); virtual void _v12(); virtual void _v13(); virtual void _v14();
    virtual void _v15(); virtual void _v16(); virtual void _v17(); virtual void _v18(); virtual void _v19();
    virtual void _v20(); virtual void _v21(); virtual void _v22(); virtual void _v23(); virtual void _v24();
    virtual void _v25(); virtual void _v26(); virtual void _v27(); virtual void _v28(); virtual void _v29();
    virtual void _v30(); virtual void _v31(); virtual void _v32(); virtual void _v33(); virtual void _v34();
    virtual void _v35(); virtual void _v36(); virtual void _v37(); virtual void _v38(); virtual void _v39();
    virtual void TakeScreenshot(int A, int B); // 0xa0

    char Pad0[0x410C - 4];
    int Field410C; // 0x410C
    int Field4110; // 0x4110
    int Field4114; // 0x4114
    char Pad1[0x46A0 - 0x4118];
    int bFullscreen; // 0x46A0
    char Pad2[0x46C4 - 0x46A4];
    IDirect3DDevice8_1EC50* Direct3DDevice8; // 0x46C4
    char Pad3[0x30958 - 0x46C8];
    int STAT_PresentCalls; // 0x30958
    int STAT_PresentCycles; // 0x3095C

    void __thiscall Present(UViewport1EC50* Viewport);
};
void __thiscall UD3DRenderDevice1EC50::Present(UViewport1EC50* Viewport) {
    try {
        unsigned int Start = (unsigned int)__rdtsc();
        if (Direct3DDevice8) {
            if (Field410C && !GIsBenchmarking && !Field4114) {
                TakeScreenshot(0, 0);
            }
            if (!bFullscreen && Viewport) {
                void* hWnd = Viewport->GetWindow();
                RECT_1EC50 R;
                R.top = 0;
                R.left = 0;
                R.right = Viewport->SizeX;
                R.bottom = Viewport->SizeY;
                Direct3DDevice8->Present(&R, &R, hWnd, 0);
            } else {
                Direct3DDevice8->Present(0, 0, 0, 0);
            }
        }
        GStats.DWORDStats.Data[STAT_PresentCalls]++;
        GStats.DWORDStats.Data[STAT_PresentCycles] += (unsigned int)__rdtsc() - Start;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"UD3DRenderDevice::Present");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w9_1001F180.cpp (0x1001F180) ---
struct FResData1F180 {
    unsigned char Pad00[0x2C];
    int Width;  // 0x2C
    int Height; // 0x30
};
struct FRes1F180 {
    virtual void V00();
    virtual FResData1F180* GetData(); // 0x04
};
struct FD3DRenDev1F180 {
    FRes1F180* FindResource(unsigned int A, unsigned int B);
    int HasTextureData(unsigned int A, unsigned int B);
};
int FD3DRenDev1F180::HasTextureData(unsigned int A, unsigned int B) {
    FRes1F180* Res = FindResource(A, B);
    if (!Res)
        return 0;
    FResData1F180* Data = Res->GetData();
    if (!Data || Data->Width != 0 || Data->Height != 0)
        return 1;
    return 0;
}
