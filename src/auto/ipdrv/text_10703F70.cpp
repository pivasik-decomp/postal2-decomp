// --- repacked from src/auto/ipdrv/w86_10703F70.cpp (0x10703F70) ---
class __declspec(dllimport) FString {
public:
    void* Data; int Num; int Max;
    FString();
};
class FCompactIndex {
public:
    int Value;
};
class FArchive {
public:
    char pad[0x10];
    int ArIsLoading;
};
class __declspec(dllimport) FArray {
public:
    void* Data; int Num; int Max;
    void CountBytes(FArchive& Ar, int ElementSize);
    int Add(int Count, int ElementSize);
};
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FCompactIndex& I);
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FString& S);
struct TArr : public FArray {
    void Empty(int Slack);
};
void* operator new(unsigned int, void* p) { return p; }
FArchive& __cdecl SerArr(FArchive& Ar, TArr& A) {
    try {
        A.CountBytes(Ar, sizeof(FString));
        if (Ar.ArIsLoading) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            A.Empty(NewNum);
            for (int i = 0; i < NewNum; i++) {
                FString* s = new ((FString*)A.Data + A.Add(1, sizeof(FString))) FString();
                Ar << *s;
            }
        } else {
            Ar << *(FCompactIndex*)&A.Num;
            for (int i = 0; i < A.Num; i++) {
                Ar << ((FString*)A.Data)[i];
            }
        }
        return Ar;
    } catch (wchar_t* Err) { throw Err; }
}
