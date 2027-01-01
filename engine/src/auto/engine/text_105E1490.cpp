/* 13 functions from 0x105E1490 to 0x105E2480, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 2 c2_top Wave 2 (0x105E1490) ---
namespace c2w2_105e1490 {
class __declspec(dllimport) FArray {
public:
    FArray();
    ~FArray();
    void* Data;
    int Num;
    int Max;
};
struct FWrapFArray {
    FArray Arr;
    FWrapFArray();
};
FWrapFArray::FWrapFArray() : Arr() {}
} // namespace c2w2_105e1490

// --- repacked from Worker 2 c2_top Wave 2 (0x105E14F0) ---
// (shares c2w2_105e1490 :: ??0FWrapFArray@@QAE@XZ above)

// --- repacked from Worker 2 c2_top Wave 2 (0x105E1550) ---
// (shares c2w2_105e1490 :: ??0FWrapFArray@@QAE@XZ above)

// --- repacked from Worker 2 c2_top Wave 2 (0x105E15B0) ---
// (shares c2w2_105e1490 :: ??0FWrapFArray@@QAE@XZ above)

// --- repacked from Worker 2 c2_top Wave 2 (0x105E1730) ---
namespace c2w2_105e1730 {
class __declspec(dllimport) FArray {
public:
    FArray();
    ~FArray();
    void* Data;
    int Num;
    int Max;
};
template<class T> struct TArray : public FArray {
    TArray() : FArray() {}
    ~TArray() {}
};
struct FPair { int a, b; };
struct FMapBase1730 {
    TArray<FPair> Pairs;
    FMapBase1730() : Pairs() {}
};
struct FMap1730 : public FMapBase1730 {
    FMap1730();
};
FMap1730::FMap1730() : FMapBase1730() {}
} // namespace c2w2_105e1730

// --- repacked from Worker 2 c2_top Wave 2 (0x105E1610) ---
namespace c2w2_105e1610 {
class __declspec(dllimport) FArray {
public:
    FArray();
    ~FArray();
    void* Data;
    int Num;
    int Max;
};
template<class T> struct TArray : public FArray {
    TArray() : FArray() {}
    ~TArray() {}
};
struct FPair { int a, b; };
struct FMapBase1610 {
    TArray<FPair> Pairs;
    int* Hash;
    int HashCount;
    void __thiscall Rehash();
    FMapBase1610() : Pairs(), Hash(0), HashCount(8) { Rehash(); }
};
struct FMap1610 : public FMapBase1610 {
    FMap1610();
};
FMap1610::FMap1610() : FMapBase1610() {}
} // namespace c2w2_105e1610

// --- repacked from Worker 2 c2_top Wave 2 (0x105E16A0) ---
// (shares c2w2_105e1610 :: ??0FMap1610@@QAE@XZ above)
