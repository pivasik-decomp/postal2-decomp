// --- repacked from Worker 6 w92 Batch 37 (0x102466C0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C55D8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class FArchive {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0C();
    virtual void V10(); virtual void V14();
    virtual FArchive& SerInt(int& I);     // 0x18
    virtual FArchive& SerPtr(void*& P);   // 0x1c
};
FArchive& __cdecl SerializeStr(FArchive& Ar, void* S);
class __declspec(dllimport) UFactory {
public:
    virtual void Serialize(FArchive& Ar);
};
struct UExporter : public UFactory {
    char Pad[0x64];
    void* ObjectClass;
    int A;
    int B;
    int C;
    int D;
    virtual void Serialize(FArchive& Ar);
};

void UExporter::Serialize(FArchive& Ar) {
    try {
        UFactory::Serialize(Ar);
        FArchive& Ar1 = Ar.SerPtr(ObjectClass).SerInt(A).SerInt(B);
        SerializeStr(SerializeStr(Ar1, &C), &D);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C55D8);
        throw;
    }
}
