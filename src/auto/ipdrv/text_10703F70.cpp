#include "common.h"

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern const wchar_t D_10720808[];
extern const wchar_t D_10721924[];

struct FArchive {
    char pad[0x10];
    int ArIsLoading;
};
struct FCompactIndex {
    int Value;
};
class __declspec(dllimport) FString {
public:
    int a, b, c;
    FString();
};
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FCompactIndex& I);
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FString& S);
inline void* operator new(unsigned int, void* P) { return P; }

class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void CountBytes(FArchive& Ar, int ElementSize);
    int Add(int Count, int ElementSize);
};
struct StrArr : public FArray {
    void D_10701320(int NewNum);
};

FArchive& __cdecl func_10703F70(FArchive& Ar, StrArr& A) {
    try {
        A.CountBytes(Ar, sizeof(FString));
        if (Ar.ArIsLoading) {
            FCompactIndex Num = {0};
            Ar << Num;
            A.D_10701320(Num.Value);
            for (int i = 0; i < Num.Value; i++) {
                int idx = A.Add(1, sizeof(FString));
                FString* S = new((FString*)A.Data + idx) FString();
                Ar << *S;
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                Ar << ((FString*)A.Data)[i];
            }
        }
        return Ar;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_10720808, D_10721924);
        throw;
    }
}
