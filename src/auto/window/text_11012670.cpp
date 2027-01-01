// --- repacked from src/auto/window/w137_11012670.cpp (0x11012670) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FCompactIndex;
struct __declspec(dllimport) FArchive {
    int IsLoading();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual FArchive& operator<<(int& V);
};
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FCompactIndex& I);
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void CountBytes(FArchive& Ar, int ElementSize);
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
template<class T> struct TArray : public FArray {
    T& operator()(int i) { return ((T*)Data)[i]; }
};
FArchive& __cdecl SerializeArr(FArchive& Ar, TArray<int>& A) {
    guard(SerializeArr);
    A.CountBytes(Ar, 4);
    if (Ar.IsLoading()) {
        int NewNum = 0;
        Ar << *(FCompactIndex*)&NewNum;
        A.Empty(4, NewNum);
        for (int i = 0; i < NewNum; i++) {
            int idx = A.Add(1, 4);
            Ar << A(idx);
        }
    } else {
        Ar << *(FCompactIndex*)&A.ArrayNum;
        for (int i = 0; i < A.ArrayNum; i++) {
            Ar << A(i);
        }
    }
    return Ar;
    unguard;
}
