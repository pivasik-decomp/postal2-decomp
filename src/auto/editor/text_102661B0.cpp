// --- repacked from Worker 6 w92 Batch 44 (0x102661B0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class FArchive {};
class __declspec(dllimport) FString {};
struct FItem102661B0 {
    int Pad;
    int A[3];
    FString B;
};
FArchive& __cdecl SerA102661B0(FArchive& Ar, int* A);
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FString& S);
FArchive& __cdecl Ser102661B0(FArchive& Ar, FItem102661B0& Item) {
    try {
        return SerA102661B0(Ar, Item.A) << Item.B;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
