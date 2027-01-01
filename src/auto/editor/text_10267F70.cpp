// --- repacked from Worker 6 w92 Batch 38 (0x10267F70) ---
extern "C" char D_102BAF48[];
extern "C" char D_102CEA6C[];
extern "C" char D_102CEAA8[];
extern "C" char D_102CEAB8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
void* __cdecl AddItem(int Size, void* Arr);
struct FTransaction {
    int Data[12];
    FTransaction(void* Owner, const wchar_t* SessionName, int A, int B, int C, int D, int E, int F, int G);
};
struct UTransactor {
    int Dummy;
    int Array;
    void Begin(const wchar_t* SessionName);
};

void UTransactor::Begin(const wchar_t* SessionName) {
    try {
        if (!SessionName)
            appFailAssert(D_102CEAB8, D_102CEAA8, 0x113);
        void* Slot = AddItem(0x30, &Array);
        if (Slot)
            new (Slot) FTransaction(this, SessionName, 0, 0, 0, 0, 0, 0, 0);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102CEA6C);
        throw;
    }
}
