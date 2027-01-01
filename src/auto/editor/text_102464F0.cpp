// --- repacked from Worker 6 w92 Batch 39 (0x102464F0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C537C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class __declspec(dllimport) FArchive {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive& SerInt(int* Val); // +0x18 (slot 6)
    virtual FArchive& SerObj(void* Val); // +0x1c (slot 7)
};
class __declspec(dllimport) UFactory {
public:
    virtual void Serialize(FArchive& Ar);
};
struct UMyFactory : public UFactory {
    char Pad[0x64];
    void* F68;
    int F6C;
    int F70;
    virtual void Serialize(FArchive& Ar);
};
void UMyFactory::Serialize(FArchive& Ar) {
    try {
        UFactory::Serialize(Ar);
        Ar.SerObj(&F68).SerInt(&F6C).SerInt(&F70);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C537C);
        throw;
    }
}
