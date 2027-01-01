__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);

extern "C" {
    extern const char D_102D0920[];
    extern const char D_102D0A9C[];
}

struct FArray {
    void* Data;
    int Num;
    int Max;
    __declspec(dllimport) void Empty(int ElementSize, int Slack = 0);
};

struct FItem;
struct FArrItem : FArray {
    ~FArrItem();
    void RemoveItem(FItem* const& Item);
};

struct FArrSub : FArray {
    ~FArrSub();
    void RemoveItem(void* const& Item);
};

struct FItem {
    unsigned char Pad[0x10];
    FArrSub Sub;
};

struct FGlobalArr {
    void RemoveItem(void* const& Item);
};

extern "C" {
    extern FGlobalArr D_1034305C;
}

struct FArrInt : FArray {
    ~FArrInt();
    __forceinline void Empty() {
        for (int i = 0; i < Num; i++) {
        }
        FArray::Empty(4, 0);
    }
};

struct FObj3 {
    unsigned char Pad[0x10];
    FArrItem a10;
    FArrSub a1c;
    FArrInt a28;
    ~FObj3();
};

FObj3::~FObj3()
{
    try {
        if (a1c.Num)
            appFailAssert(D_102D0A9C, D_102D0920, 0x1AE);
        while (a10.Num) {
            ((FItem**)a10.Data)[0]->Sub.RemoveItem(this);
            a10.RemoveItem(((FItem**)a10.Data)[0]);
        }
        a28.Empty();
        D_1034305C.RemoveItem(this);
    } catch (const wchar_t* Error) {
        throw Error;
    }
}
