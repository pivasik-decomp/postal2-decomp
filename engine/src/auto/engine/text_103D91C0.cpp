__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern const char D_10640510[];
extern const char D_10640A50[];
extern const char D_10640A5C[];
extern const char D_10640A70[];

class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
};

struct FEntry8 {
    void* Actor;
    float Time;
};

struct TArr8 : public FArray {
    void Remove(int Index, int Count = 1) {
        if (Index < 0)
            appFailAssert(D_10640A50, D_10640510, 0x210);
        if (Index > ArrayNum)
            appFailAssert(D_10640A5C, D_10640510, 0x211);
        if (Index + Count > ArrayNum)
            appFailAssert(D_10640A70, D_10640510, 0x212);
        FArray::Remove(Index, Count, 8);
    }
    FEntry8& operator()(int i) { return ((FEntry8*)Data)[i]; }
    int Num() { return ArrayNum; }
};

struct FLevelInfo {
    char pad[0xd8];
    double TimeSeconds;
};

struct FObj91C0 {
    char pad_0[0x84];
    FLevelInfo* Level;
    char pad_88[0x30c - 0x88];
    TArr8 Arr;
    bool Check(void* Target);
};

bool FObj91C0::Check(void* Target) {
    for (int i = 0; i < Arr.Num(); i++) {
        if (Arr(i).Time < Level->TimeSeconds)
            Arr.Remove(i);
    }
    for (int i = 0; i < Arr.Num(); i++) {
        if (Arr(i).Actor == Target)
            return false;
    }
    return true;
}
