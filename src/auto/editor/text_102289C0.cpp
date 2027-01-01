// --- repacked from Worker 6 w92 Batch 37 (0x102289C0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C0930[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FMemStack { int Dummy; };
__declspec(dllimport) extern FMemStack GMem;
class __declspec(dllimport) FMemMark {
public:
    int A, B, C;
    FMemMark(FMemStack& Mem);
};
void* __cdecl MemAlloc(int Size, FMemStack& Mem, int A, int Count, int Align);
struct UModel {
    char Pad[0x8c];
    int Count;
};
struct FScratch {
    UModel* Model;
    void* Data;
    FMemMark Mark;
    void Init(UModel* InModel);
};

void FScratch::Init(UModel* InModel) {
    try {
        Mark = FMemMark(GMem);
        Model = InModel;
        Data = MemAlloc(4, GMem, 1, InModel->Count, 8);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C0930);
        throw;
    }
}
