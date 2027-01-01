// --- repacked from Worker 6 w92 Batch 39 (0x10236E00) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C2578[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

template<class T> class __declspec(dllimport) TArray {
public:
    void* Data;
    int ArrayNum;
    T& operator()(int i);
};
struct Sub {
    virtual void Do();
};
struct Obj {
    char Pad[0x28];
    Sub S;
    char Pad2[0x8];
    TArray<unsigned char> Data;
};
struct Stream {
    virtual void v0();
    virtual void Write(void* Buf, int Count);
};
Obj* __cdecl FindObj(void* P);
extern "C" int __stdcall func_10236E00(void* A, int B, Stream* S, int D) {
    try {
        Obj* O = FindObj(A);
        O->S.Do();
        S->Write(&O->Data(0), O->Data.ArrayNum);
        return 1;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C2578);
        throw;
    }
}
