// --- repacked from src/auto/d3ddrv/w9_10029BB0.cpp (0x10029BB0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
class FString {
    unsigned char Pad[12];
public:
    __declspec(dllimport) ~FString();
    __declspec(dllimport) const wchar_t* operator*() const;
};
FString __cdecl GetD3DError29BB0(int Hr);
class FOutputDevice {
public:
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};
class FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) extern FOutputDeviceError* GError;
struct FVertexStream29BB0 {
    virtual void V00();
    virtual int GetRevision();            // 0x04
    virtual int GetStride();              // 0x08
    virtual int GetSize();                // 0x0C
    virtual int HintDynamic();            // 0x10
    virtual int UseNPatches();            // 0x14
    virtual void V18();
    virtual void GetStreamData(void* Data); // 0x1C
};
struct IDirect3DVertexBuffer8 {
    virtual void V00(); virtual void V04();
    virtual int __stdcall Release();      // 0x08
    virtual void V0C(); virtual void V10(); virtual void V14(); virtual void V18();
    virtual void V1C(); virtual void V20(); virtual void V24(); virtual void V28();
    virtual int __stdcall Lock(unsigned int OffsetToLock, unsigned int SizeToLock, unsigned char** ppbData, unsigned long Flags); // 0x2C
    virtual int __stdcall Unlock();       // 0x30
};
struct IDirect3DDevice8 {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0C(); virtual void V10();
    virtual int __stdcall ResourceManagerDiscardBytes(unsigned int Bytes); // 0x14
    virtual void V18(); virtual void V1C(); virtual void V20(); virtual void V24(); virtual void V28();
    virtual void V2C(); virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3C();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4C(); virtual void V50();
    virtual void V54(); virtual void V58();
    virtual int __stdcall CreateVertexBuffer(unsigned int Length, unsigned long Usage, unsigned long FVF, int Pool, IDirect3DVertexBuffer8** ppVertexBuffer); // 0x5C
};
struct FRenDev29BB0 {
    unsigned char Pad00[0x40EC];
    int UseHardwareTL;                    // 0x40EC
    unsigned char Pad40F0[0x4128 - 0x40F0];
    int UseNPatches;                      // 0x4128
    unsigned char Pad412C[0x4130 - 0x412C];
    int IsManaged;                        // 0x4130
    unsigned char Pad4134[0x46C4 - 0x4134];
    IDirect3DDevice8* Direct3DDevice8;    // 0x46C4
};
struct FD3DVertexStream29BB0 {
    void* Vtbl;
    FRenDev29BB0* RenDev;                 // 0x04
    unsigned char Pad08[0x10 - 0x08];
    int CachedRevision;                   // 0x10
    unsigned char Pad14[0x24 - 0x14];
    IDirect3DVertexBuffer8* VertexBuffer; // 0x24
    int CachedSize;                       // 0x28

    void Cache(FVertexStream29BB0* SourceStream);
};
__declspec(safebuffers) void FD3DVertexStream29BB0::Cache(FVertexStream29BB0* SourceStream) {
    try {
        if (!SourceStream)
            appFailAssert("SourceStream", ".\\D3DResource.cpp", 0x335);
        if (!RenDev)
            appFailAssert("RenDev", ".\\D3DResource.cpp", 0x336);

        int Size = SourceStream->GetSize();
        unsigned long Usage = 0x8;        // D3DUSAGE_WRITEONLY
        unsigned long LockFlags = 0;

        if (Size < 0 || SourceStream->HintDynamic()) {
            Size = Size < 0 ? -Size : Size;
            Usage = 0x208;                // D3DUSAGE_DYNAMIC | D3DUSAGE_WRITEONLY
            LockFlags = 0x2000;           // D3DLOCK_DISCARD
        }

        if (SourceStream->UseNPatches() && RenDev->UseNPatches)
            Usage |= 0x100;               // D3DUSAGE_NPATCHES

        if (!RenDev->UseHardwareTL)
            Usage |= 0x10;                // D3DUSAGE_SOFTWAREPROCESSING

        if (!VertexBuffer || CachedSize != Size) {
            if (VertexBuffer)
                VertexBuffer->Release();

            int Pool = 0;                 // D3DPOOL_DEFAULT
            int Hr = 0;
            for (int Attempt = 0; Attempt < 3; Attempt++) {
                if (Attempt == 2)
                    Pool = 2;             // D3DPOOL_SYSTEMMEM
                Hr = RenDev->Direct3DDevice8->CreateVertexBuffer(Size, Usage, 0, Pool, &VertexBuffer);
                if (Hr >= 0)
                    break;
                if (RenDev->IsManaged) {
                    Attempt++;
                } else {
                    if (RenDev->Direct3DDevice8->ResourceManagerDiscardBytes(0) < 0)
                        GError->Logf(L"ResourceManagerDiscardBytes failed");
                }
            }
            if (Hr < 0)
                GError->Logf(L"CreateVertexBuffer failed (%s)", *GetD3DError29BB0(Hr));
        }

        unsigned char* LockedData;
        int LockHr = VertexBuffer->Lock(0, Size, &LockedData, LockFlags);
        if (LockHr < 0)
            GError->Logf(L"VertexBuffer->Lock failed (%s)", *GetD3DError29BB0(LockHr));

        SourceStream->GetStreamData(LockedData);

        int UnlockHr = VertexBuffer->Unlock();
        if (UnlockHr < 0)
            GError->Logf(L"VertexBuffer->Unlock failed (%s)", *GetD3DError29BB0(UnlockHr));

        CachedRevision = SourceStream->GetRevision();
        CachedSize = Size;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DVertexStream::Cache");
        throw;
    }
}
