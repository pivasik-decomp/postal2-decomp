// --- repacked from Worker 6 w92 Batch 37 (0x10275200) ---
extern "C" char D_102BAF48[];
extern "C" char D_102D1134[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class __declspec(dllimport) FString {
public:
    int Dummy;
};
class __declspec(dllimport) FArchive {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0C();
    virtual void V10(); virtual void V14(); virtual void V18();
    virtual FArchive& operator<<(void*& P); // 0x1c
    int IsLoading();
    int IsSaving();
};
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FString& S);
class __declspec(dllimport) UObject {
public:
    virtual void Serialize(FArchive& Ar);
};
struct UTextBuffer : public UObject {
    char Pad[0x24];
    void* Obj;
    FString Text;
    virtual void Serialize(FArchive& Ar);
};

void UTextBuffer::Serialize(FArchive& Ar) {
    try {
        UObject::Serialize(Ar);
        Ar << Obj;
        if (Ar.IsLoading() || Ar.IsSaving())
            Ar << Text;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D1134);
        throw;
    }
}
