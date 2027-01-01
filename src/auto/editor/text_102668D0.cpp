// Worker 6 Batch 32 — postal2 editor/0x102668D0 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102CEE00[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
inline void* __cdecl operator new(unsigned int, void* Ptr) { return Ptr; }
struct FTransaction;
__declspec(dllimport) extern FTransaction* GUndo;
struct FArrayStub {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count);
};
struct FTransaction {
    char Pad[0x24];
    FTransaction(const wchar_t* SessionName, int Reset);
};
extern "C" void* __cdecl D_10201E7E(unsigned int Size, FArrayStub* Arr);
struct UTransBuffer {
    char Pad[0x28];
    FArrayStub UndoBuffer;
    int UndoCount;
    char Pad2[0xc];
    int ActiveCount;
    unsigned int MaxMemory;
    int Overflow;
    void CheckState() const;
    unsigned int UndoDataSize();
    void FinishDo();
    void Begin(const wchar_t* SessionName);
};

void UTransBuffer::Begin(const wchar_t* SessionName) {
    try {
        CheckState();
        if (ActiveCount++ == 0) {
            if (UndoCount) {
                int Num = UndoBuffer.ArrayNum; UndoBuffer.Remove(Num - UndoCount, UndoCount);
            }
            UndoCount = 0;
            while (UndoDataSize() > MaxMemory) {
                UndoBuffer.Remove(0, 1);
            }
            GUndo = new(D_10201E7E(0x24, &UndoBuffer)) FTransaction(SessionName, 1);
            Overflow = 0;
        }
        FinishDo();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102CEE00);
        throw;
    }
}
