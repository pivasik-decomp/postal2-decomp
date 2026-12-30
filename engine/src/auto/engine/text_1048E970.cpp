class FArray {
public:
    void* Data;
    int Num;
    int Max;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};

__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern const char D_10640510[];
extern const char D_10640A50[];
extern const char D_10640A5C[];
extern const char D_10640A70[];

struct Entry {
    float Time;
    void* Ptr;
};

template<class T> class TArray : public FArray {
public:
    T& operator()(int i) { return ((T*)Data)[i]; }
    void Remove(int i, int n = 1) {
        if (i < 0) appFailAssert(D_10640A50, D_10640510, 0x210);
        if (i > Num) appFailAssert(D_10640A5C, D_10640510, 0x211);
        if (i + n > Num) appFailAssert(D_10640A70, D_10640510, 0x212);
        FArray::Remove(i, n, sizeof(T));
    }
};

struct TargetObj {
    char pad0[0x18c];
    TArray<Entry> Items;

    int __thiscall func_1048E970(float Time, void* Ptr);
};

int __thiscall TargetObj::func_1048E970(float Time, void* Ptr) {
    int Removed = 0;
    int bFound;
    do {
        bFound = 0;
        for (int i = 0; i < Items.Num; ++i) {
            if ((Time != 0.0f && Items(i).Time == Time) || (Ptr && Items(i).Ptr == Ptr)) {
                Items.Remove(i, 1);
                ++Removed;
                bFound = 1;
                break;
            }
        }
    } while (bFound);
    return Removed;
}
