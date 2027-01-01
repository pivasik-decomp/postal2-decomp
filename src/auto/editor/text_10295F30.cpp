// --- repacked from Worker 6 w92 Batch 33 (0x10295F30) ---
extern "C" char D_102BAF48[];
extern "C" char D_102DB298[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class __declspec(dllimport) FMemStack {
public:
    unsigned char* PushBytes(int AllocSize, int Align);
};
__declspec(dllimport) extern FMemStack GMem;
inline void* __cdecl operator new(unsigned int Size, FMemStack& Mem) {
    return Mem.PushBytes(Size, 8);
}
struct FItem {
    char Pad[0x170];
    FItem(void* A, int B, int C, int D, FItem* E, FItem* F, FItem* G, FItem* H);
};
struct FBuilder95F30 {
    char Pad[0x10014];
    int Count;
    char Pad2[0x2c];
    FItem* Head;
    char Pad3[0x4];
    FItem** ArrA;
    FItem** ArrB;
    void Add(void* A, int B, int C, int D, int E);
};

void FBuilder95F30::Add(void* A, int B, int C, int D, int E) {
    try {
        if (B != -1 && C != -1) {
            FItem* Item = new(GMem) FItem(A, B, C, D, Head, ArrA[D], ArrB[B], ArrB[C]);
            ArrA[D] = Item;
            ArrB[C] = Item;
            ArrB[B] = Item;
            Head = Item;
            Count++;
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102DB298);
        throw;
    }
}
