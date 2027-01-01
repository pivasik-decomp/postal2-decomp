// --- repacked from src/auto/d3ddrv/w3_1001F1C0.cpp (0x1001F1C0) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct IDirect3DDevice8 {
    virtual void __stdcall Dummy0() = 0;
    virtual void __stdcall Dummy1() = 0;
    virtual void __stdcall Dummy2() = 0;
    virtual void __stdcall Dummy3() = 0;
    virtual void __stdcall Dummy4() = 0;
    virtual void __stdcall Dummy5() = 0;
    virtual void __stdcall Dummy6() = 0;
    virtual void __stdcall Dummy7() = 0;
    virtual void __stdcall Dummy8() = 0;
    virtual void __stdcall Dummy9() = 0;
    virtual void __stdcall Dummy10() = 0;
    virtual void __stdcall Dummy11() = 0;
    virtual void __stdcall Dummy12() = 0;
    virtual void __stdcall Dummy13() = 0;
    virtual void __stdcall Dummy14() = 0;
    virtual void __stdcall Dummy15() = 0;
    virtual void __stdcall Dummy16() = 0;
    virtual void __stdcall Dummy17() = 0;
    virtual void __stdcall SetGammaRamp(unsigned long Flags, const void* Ramp) = 0;
};
struct FGammaRamp {
    unsigned short red[256];
    unsigned short green[256];
    unsigned short blue[256];
};
struct FDev1F1C0 {
    unsigned char Pad0000[0x4168];
    unsigned long Caps4168;
    unsigned char Pad416C[0x46C4 - 0x416C];
    IDirect3DDevice8* Direct3DDevice8;

    void RestoreGamma();
};
void FDev1F1C0::RestoreGamma() {
    try {
        if (Direct3DDevice8 && (Caps4168 & 0x20000)) {
            FGammaRamp Ramp;
            for (int i = 0; i < 256; i++) {
                Ramp.blue[i] = (unsigned short)(i << 8);
                Ramp.green[i] = (unsigned short)(i << 8);
                Ramp.red[i] = (unsigned short)(i << 8);
            }
            Direct3DDevice8->SetGammaRamp(1, &Ramp);
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"UD3DRenderDevice::RestoreGamma");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w3_1001F2C0.cpp (0x1001F2C0) ---
class FString {
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    __declspec(dllimport) ~FString();
    __declspec(dllimport) const wchar_t* operator*() const;
};
extern "C" FString __cdecl func_1002A0A0(int Hr);
class FOutputDevice {
public:
    __declspec(dllimport) void Logf(const wchar_t* Fmt, ...);
};
class FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) extern FOutputDeviceError* GError;
class UMaterial {
public:
    __declspec(dllimport) static void ClearFallbacks();
};
class UViewport {
public:
    __declspec(dllimport) static void RefreshAll();
};
struct IDirect3D8 {
    virtual void __stdcall D0() = 0;
    virtual void __stdcall D1() = 0;
    virtual void __stdcall D2() = 0;
    virtual void __stdcall D3() = 0;
    virtual void __stdcall D4() = 0;
    virtual void __stdcall D5() = 0;
    virtual void __stdcall D6() = 0;
    virtual void __stdcall D7() = 0;
    virtual void __stdcall D8() = 0;
    virtual void __stdcall D9() = 0;
    virtual void __stdcall D10() = 0;
    virtual void __stdcall D11() = 0;
    virtual void __stdcall D12() = 0;
    virtual int __stdcall GetDeviceCaps(unsigned int Adapter, int DeviceType, void* Caps) = 0;
};
struct D3DCAPS8_Full {
    unsigned char Pad00[0x94];
    unsigned int MaxTextureRepeat;
    unsigned int MaxTextureAspectRatio;
    unsigned char Pad9C[0xCC - 0x9C];
    unsigned int PixelShaderVersion;
    unsigned char PadD0[0xD4 - 0xD0];
};
struct FDev1F2C0 {
    unsigned char Pad0000[0x41F0];
    unsigned int Field41F0;
    unsigned int Field41F4;
    unsigned char Pad41F8[0x4684 - 0x41F8];
    unsigned int Field4684;
    unsigned char Pad4688[0x4698 - 0x4688];
    unsigned int Adapter;
    unsigned char Pad469C[0x46C0 - 0x469C];
    IDirect3D8* Direct3D8;

    void SetEmulationMode(int Mode);
};
void FDev1F2C0::SetEmulationMode(int Mode) {
    try {
        D3DCAPS8_Full Caps;
        try {
            int hr = Direct3D8->GetDeviceCaps(Adapter, 1, &Caps);
            if (hr < 0) {
                GError->Logf(L"GetDeviceCaps failed(%s) on adapter %i.", *func_1002A0A0(hr), Adapter);
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"GetDeviceCaps");
            throw;
        }

        Field41F4 = Caps.MaxTextureAspectRatio;
        Field41F0 = Caps.MaxTextureRepeat;
        Field4684 = ((Caps.PixelShaderVersion >> 8) * 10 + Caps.PixelShaderVersion) & 0xFF;

        switch (Mode) {
        case 1:
            Field41F4 = 2;
            Field41F0 = 3;
            Field4684 = 0;
            break;
        case 2:
            Field41F4 = 4;
            Field41F0 = 4;
            break;
        }

        UMaterial::ClearFallbacks();
        UViewport::RefreshAll();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"UD3DRenderDevice::SetEmulationMode");
        throw;
    }
}
