/* 2 functions from 0x104D39A0 to 0x104D3C3F, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 13 (0x104D3BA0) ---
namespace repack_104D3BA0 {
class FString {
public:
    __declspec(dllimport) int operator==(const wchar_t* S) const;
    char pad[0xc];
};
extern "C" unsigned int __cdecl func_10469630(const wchar_t* S);
struct Val {
    char pad[0x10];
    int f10;
    void CopyFrom(const Val* other);
    void Fixup();
    Val& operator=(const Val& other) {
        CopyFrom(&other);
        f10 = other.f10;
        Fixup();
        return *this;
    }
};
struct TPair {
    int HashNext;
    FString Key;
    Val Value;
};
struct TMapBase {
    TPair* Data;
    int Num;
    int Max;
    int* Hash;
    int HashCount;
    Val* Add(const wchar_t* Key, const Val& Value);
    Val* func_104D3BA0(const wchar_t* Key, const Val& Value) {
        for (int i = Hash[func_10469630(Key) & (HashCount - 1)]; i != -1; i = Data[i].HashNext) {
            if (Data[i].Key == Key) {
                Data[i].Value = Value;
                return &Data[i].Value;
            }
        }
        return Add(Key, Value);
    }
};
Val* call_it(TMapBase* m, const wchar_t* k, const Val& v) { return m->func_104D3BA0(k, v); }
}
