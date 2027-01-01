// --- repacked from Worker 6 w92 Batch 53 (0x10703E80) ---
extern "C" { extern const wchar_t D_10720808[]; extern const wchar_t D_1072193C[]; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct FCompactIndex { int Value; };
struct FArchive {
    virtual void v0();
    virtual void Serialize(void* V, int Length);
    char pad[0xc];
    int ArIsLoading;
};
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FCompactIndex& I);
struct FArray {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) void __thiscall Realloc(int ElementSize);
};
template<class T> struct TArray : public FArray {
    __declspec(dllimport) void __thiscall CountBytes(FArchive& Ar);
};
FArchive& __cdecl func_10703E80(FArchive& Ar, TArray<unsigned char>& A) {
    try {
        A.CountBytes(Ar);
        Ar << *(FCompactIndex*)&A.ArrayNum;
        if (Ar.ArIsLoading) {
            A.ArrayMax = A.ArrayNum;
            A.Realloc(1);
        }
        Ar.Serialize(A.Data, A.ArrayNum);
        return Ar;
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_10720808, D_1072193C); throw; }
}
