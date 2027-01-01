// --- repacked from src/auto/d3ddrv/w10_1001C330.cpp (0x1001C330) ---
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct IUnknown1C330 {
    virtual void _v0();
    virtual void _v1();
    virtual unsigned long __stdcall Release(); // 0x08
};
struct UD3DRenderDevice1C330 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4();
    virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8(); virtual void _v9();
    virtual void _v10(); virtual void _v11(); virtual void _v12(); virtual void _v13(); virtual void _v14();
    virtual void _v15(); virtual void _v16(); virtual void _v17(); virtual void _v18(); virtual void _v19();
    virtual void _v20(); virtual void _v21(); virtual void _v22(); virtual void _v23(); virtual void _v24();
    virtual void _v25(); virtual void _v26(); virtual void _v27(); virtual void _v28(); virtual void _v29();
    virtual void _v30(); virtual void _v31();
    virtual void UnSetRes(void* Viewport); // 0x80
    virtual void _v33(); virtual void _v34(); virtual void _v35();
    virtual void Flush(); // 0x90

    char Pad[0x46C0 - 4];
    IUnknown1C330* Direct3D8; // 0x46C0
    IUnknown1C330* Direct3DDevice8; // 0x46C4

    void __thiscall Exit(void* Viewport);
};
void __thiscall UD3DRenderDevice1C330::Exit(void* Viewport) {
    try {
        if (Viewport) {
            UnSetRes(Viewport);
        } else {
            Flush();
            UnSetRes(0);
            if (Direct3D8) {
                Direct3D8->Release();
                Direct3D8 = 0;
            }
            if (Direct3DDevice8) {
                Direct3DDevice8->Release();
                Direct3DDevice8 = 0;
            }
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"UD3DRenderDevice::Exit");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w10_1001C590.cpp (0x1001C590) ---
struct FD3DResource1C590 {
    virtual ~FD3DResource1C590();
};
struct UD3DRenderDevice1C590 {
    int Dummy;
    FD3DResource1C590* GetCachedResource(unsigned __int64 CacheId);
    void __thiscall FlushResource(unsigned __int64 CacheId);
};
void __thiscall UD3DRenderDevice1C590::FlushResource(unsigned __int64 CacheId) {
    try {
        FD3DResource1C590* Resource = GetCachedResource(CacheId);
        if (Resource) {
            delete Resource;
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"UD3DRenderDevice::FlushResource");
        throw;
    }
}

// --- unverified-in-batch from src/auto/d3ddrv/w9_1001C6E0.cpp (0x1001C6E0) ---
int __cdecl GetBitsPerPixel(int Format) {
    switch (Format) {
    case 0x14:
        return 32;
    case 0x15:
    case 0x16:
    case 0x1F:
    case 0x22:
    case 0x3E:
    case 0x3F:
    case 0x40:
    case 0x41:
    case 0x47:
    case 0x4B:
    case 0x4D:
    case 0x4F:
        return 24;
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1D:
    case 0x1E:
    case 0x28:
    case 0x33:
    case 0x3C:
    case 0x3D:
    case 0x46:
    case 0x49:
    case 0x50:
        return 16;
    case 0x1B:
    case 0x1C:
    case 0x29:
    case 0x32:
    case 0x34:
    case 0x32545844:
    case 0x33545844:
    case 0x34545844:
    case 0x35545844:
        return 8;
    case 0x31545844:
        return 4;
    default:
        return 0;
    }
}
