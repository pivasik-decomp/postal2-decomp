// --- repacked from Worker 6 w92 Batch 39 (0x1026B910) ---
extern "C" char D_102BAF48[];
extern "C" char D_102CF7E4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct Buf {
    void Remove(int Index, int Count);
};
struct ArrHolder {
    char Pad[0x60];
    Buf Data;
    char Pad2[0xd7]; // Buf size is 1
    int ElemSize;
    int Num;
};
extern "C" void __stdcall RemoveElems(ArrHolder* A, int Index, int Count) {
    try {
        A->Data.Remove(Index * A->ElemSize, Count * A->ElemSize);
        A->Num -= Count;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102CF7E4);
        throw;
    }
}
