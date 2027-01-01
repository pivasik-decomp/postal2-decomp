// --- repacked from Worker 6 w92 Batch 38 (0x10248320) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C919C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class FCompactIndex {
public:
    int Value;
};
class __declspec(dllimport) FArchive {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void SerializeObj(void* Obj);
    int IsLoading();
};
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FCompactIndex& I);
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void CountBytes(FArchive& Ar, int ElementSize);
    void Empty(int ElementSize, int Slack = 0);
};
int __cdecl AddItem(int ElementSize, FArray* Arr);

extern "C" FArchive& __cdecl SerArrayObj(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, 4);
        if (Ar.IsLoading()) {
            FCompactIndex NewNum;
            NewNum.Value = 0;
            Ar << NewNum;
            A.Empty(4, NewNum.Value);
            for (int i = 0; i < NewNum.Value; i++) {
                int idx = AddItem(4, &A);
                Ar.SerializeObj((void*)idx);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                Ar.SerializeObj((char*)A.Data + i * 4);
            }
        }
        return Ar;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C919C);
        throw;
    }
}
