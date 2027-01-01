// --- repacked from Worker 6 w92 Batch 39 (0x1024B240) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C8520[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class FArchive;
class __declspec(dllimport) UEngine {
public:
    virtual void Serialize(FArchive& Ar);
};
void __cdecl SerField(FArchive& Ar, void* Ptr);
struct UEdEng : public UEngine {
    char Pad[0x1a8];
    int Field1AC;
    virtual void Serialize(FArchive& Ar);
};
void UEdEng::Serialize(FArchive& Ar) {
    try {
        UEngine::Serialize(Ar);
        SerField(Ar, &Field1AC);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C8520);
        throw;
    }
}
