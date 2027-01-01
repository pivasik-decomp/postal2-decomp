// --- repacked from Worker 6 w92 Batch 40 (0x102465D0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C50BC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class __declspec(dllimport) FArchive { int Pad; };
class FString { int A, B, C; };
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FString& S);
FArchive& __cdecl SerExtra(FArchive& Ar, void* P);
class __declspec(dllimport) UFactory {
public:
    virtual void Serialize(FArchive& Ar);
};
struct UMyFac : public UFactory {
    char Pad[0x64];
    FString S1;
    FString S2;
    int Extra;
    virtual void Serialize(FArchive& Ar);
};
void UMyFac::Serialize(FArchive& Ar) {
    try {
        UFactory::Serialize(Ar);
        SerExtra(Ar << S1 << S2, &Extra);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C50BC);
        throw;
    }
}
