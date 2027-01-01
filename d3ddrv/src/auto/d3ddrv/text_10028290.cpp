// --- repacked from src/auto/d3ddrv/w8_10028830.cpp (0x10028830) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class FString {
    unsigned char Pad[12];
public:
    __declspec(dllimport) ~FString();
    __declspec(dllimport) const wchar_t* operator*() const;
};
FString __cdecl GetD3DError28830(int Hr);
class FOutputDevice {
public:
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};
class FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) extern FOutputDeviceError* GError;
struct FIndexBuffer28830 {
    virtual void V00();
    virtual int GetRevision();              // 0x04
    virtual int GetSize();                  // 0x08
    virtual void GetContents(void* Data);   // 0x0C
    virtual int GetIndexSize();             // 0x10
};
struct IDirect3DIndexBuffer8 {
    virtual void V00(); virtual void V04();
    virtual int __stdcall Release();                                                                    // 0x08
    virtual void V0C(); virtual void V10(); virtual void V14(); virtual void V18();
    virtual void V1C(); virtual void V20(); virtual void V24(); virtual void V28();
    virtual int __stdcall Lock(unsigned int OffsetToLock, unsigned int SizeToLock, unsigned char** ppbData, unsigned long Flags); // 0x2C
    virtual int __stdcall Unlock();                                                                     // 0x30
};
struct IDirect3DDevice8_28830 {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0C();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1C();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2C();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3C();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4C();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5C();
    virtual int __stdcall CreateIndexBuffer(unsigned int Length, unsigned long Usage, int Format, int Pool, IDirect3DIndexBuffer8** ppIndexBuffer); // 0x60
};
struct FRenDev28830 {
    unsigned char Pad00[0x40EC];
    int UseHardwareTL;                       // 0x40EC
    unsigned char Pad40F0[0x46C4 - 0x40F0];
    IDirect3DDevice8_28830* Direct3DDevice8; // 0x46C4
};
struct FD3DIndexBuffer28830 {
    void* Vtbl;
    FRenDev28830* RenDev;                   // 0x04
    unsigned char Pad08[0x10 - 0x08];
    int CachedRevision;                     // 0x10
    unsigned char Pad14[0x24 - 0x14];
    IDirect3DIndexBuffer8* IndexBuffer;     // 0x24
    int CachedSize;                         // 0x28

    void Cache(FIndexBuffer28830* InIndexBuffer);
};
__declspec(safebuffers) void FD3DIndexBuffer28830::Cache(FIndexBuffer28830* InIndexBuffer) {
    try {
        int Size = InIndexBuffer->GetSize();
        if (Size <= 2)
            Size = 2;

        if (!IndexBuffer || CachedSize != Size) {
            if (IndexBuffer)
                IndexBuffer->Release();

            int Format = (InIndexBuffer->GetIndexSize() == 4) ? 0x66 : 0x65;
            unsigned long Usage = 0x08;
            if (!RenDev->UseHardwareTL)
                Usage |= 0x10;

            int Hr = RenDev->Direct3DDevice8->CreateIndexBuffer(Size, Usage, Format, 1, &IndexBuffer);
            if (Hr < 0)
                GError->Logf(L"CreateIndexBuffer failed (%s)", *GetD3DError28830(Hr));
        }

        if (CachedRevision != InIndexBuffer->GetRevision()) {
            unsigned char* Data = 0;
            int Hr = IndexBuffer->Lock(0, Size, &Data, 0);
            if (Hr < 0)
                GError->Logf(L"IndexBuffer->Lock failed (%s)", *GetD3DError28830(Hr));

            InIndexBuffer->GetContents(Data);

            Hr = IndexBuffer->Unlock();
            if (Hr < 0)
                GError->Logf(L"IndexBuffer->Unlock failed (%s)", *GetD3DError28830(Hr));
        }

        CachedRevision = InIndexBuffer->GetRevision();
        CachedSize = Size;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DIndexBuffer::Cache");
        throw;
    }
}
