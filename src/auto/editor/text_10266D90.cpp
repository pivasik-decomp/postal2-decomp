// --- repacked from Worker 6 w92 Batch 38 (0x10266D90) ---
extern "C" char D_102BAF48[];
extern "C" char D_102CEE70[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FTransactionBase;
__declspec(dllimport) extern FTransactionBase* GUndo;
struct FTransArray {
    int Dummy;
    int Num;
    int Pad;
    int Active;
    FTransactionBase* Get(int Index);
};
struct UTransactor {
    char Pad[0x28];
    FTransArray Buffer;
    char Pad2[0xc];
    int Overflow;
    void Check();
    void Undo();
};

void UTransactor::Undo() {
    try {
        Check();
        if (!Overflow && Buffer.Num > 0 && !Buffer.Active) {
            Overflow = 1;
            GUndo = Buffer.Get(0);
        }
        Check();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102CEE70);
        throw;
    }
}
