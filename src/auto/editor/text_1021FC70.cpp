// --- repacked from Worker 6 w92 Batch 42 (0x1021FC70) ---
extern "C" char D_102BAF48[];
extern "C" char D_102BE778[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" char D_102BE7C8[];
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
class __declspec(dllimport) FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) FOutputDevice* GNull;
__declspec(dllimport) FOutputDeviceError* GError;
class FFileManager {
public:
    virtual void v0(); virtual void v1();
    virtual void* CreateFileWriter(const wchar_t* Filename, unsigned long Flags, FOutputDevice* Error); // +0x8
};
__declspec(dllimport) FFileManager* GFileManager;
class __declspec(dllimport) FArchive {
public:
    FArchive();
    virtual ~FArchive();
    char Pad[0x10];
    int ArIsSaving;
    int Pad2;
    int ArIsPersistent;
    char Pad3[0x1c];
};
struct FMyWriter : public FArchive {
    void* File;
    int Pos;
    int Size;
    FMyWriter(const wchar_t* Filename);
    virtual void Dummy();
};
FMyWriter::FMyWriter(const wchar_t* Filename) {
    try {
        Pos = 0;
        Size = 0;
        ArIsPersistent = 1;
        ArIsSaving = 1;
        File = GFileManager->CreateFileWriter(Filename, 0, GNull);
        if (!File)
            GError->Logf((const wchar_t*)D_102BE7C8, Filename);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102BE778);
        throw;
    }
}
