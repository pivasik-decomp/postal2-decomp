// --- repacked from Worker 6 w92 Batch 41 (0x10221010) ---
extern "C" char D_102BAF48[];
extern "C" char D_102BE3DC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class __declspec(dllimport) FArchive { int Pad; };
class FString { int A, B, C; };
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FString& S);
FArchive& __cdecl SerField(FArchive& Ar, void* P);
struct Rec {
    FString S;
    int A, B, C;
};
extern "C" FArchive& __cdecl SerRec(FArchive& Ar, Rec& R) {
    try {
        return SerField(SerField(SerField(Ar << R.S, &R.A), &R.B), &R.C);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102BE3DC);
        throw;
    }
}
