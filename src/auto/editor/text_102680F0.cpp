// --- repacked from Worker 6 w92 Batch 42 (0x102680F0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102CECF0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class __declspec(dllimport) FArchive { int Pad; };
class FString { int A, B, C; };
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FString& S);
FArchive& __cdecl SerArr(FArchive& Ar, void* P);
FArchive& __cdecl SerInt(FArchive& Ar, void* P);
class __declspec(dllimport) UObject {
public:
    virtual void Serialize(FArchive& Ar);
};
struct UTrans102680F0 : public UObject {
    char Pad[0x24];
    int Arr[3];
    int UndoCount;
    FString Reason;
    int ActiveCount;
    int Pad2;
    int Field4C;
    void Check();
    virtual void Serialize(FArchive& Ar);
};
void UTrans102680F0::Serialize(FArchive& Ar) {
    try {
        Check();
        UObject::Serialize(Ar);
        SerInt(SerInt(SerInt(SerArr(Ar, Arr) << Reason, &UndoCount), &ActiveCount), &Field4C);
        Check();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102CECF0);
        throw;
    }
}
