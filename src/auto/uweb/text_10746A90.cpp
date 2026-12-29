#include "common.h"
class FString {
public:
    int d[3];
    __declspec(dllimport) int operator==(const wchar_t*) const;
    __declspec(dllimport) FString& operator=(const wchar_t*);
};
extern "C" unsigned int __cdecl D_1074114A(const wchar_t*);
struct Pair {
    int HashNext;
    FString Key;
    FString Value;
};
struct Map {
    Pair* Data;
    int Num, Max;
    int* Hash;
    int HashCount;
    FString* AddPair(const wchar_t* k, const wchar_t* v);
};
extern "C" FString* __fastcall func_10746A90(Map* self, int, const wchar_t* k, const wchar_t* v) {
    int iHash = D_1074114A(k) & (self->HashCount - 1);
    for (int i = self->Hash[iHash]; i != -1; i = self->Data[i].HashNext) {
        if (self->Data[i].Key == k) {
            self->Data[i].Value = v;
            return &self->Data[i].Value;
        }
    }
    return self->AddPair(k, v);
}
