
class FString {
public:
    __declspec(dllimport) FString(const FString&);
    __declspec(dllimport) ~FString();
    int Pad[3];
};
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack = 0);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
inline void* operator new(unsigned int, void* p) { return p; }

struct FGuid {
    unsigned int A, B, C, D;
};
struct FItem {
    int Field0;
    FGuid Guid;
    FString Str;
    int Field20;
    int Field24;
    FItem(const FItem& Other)
        : Field0(Other.Field0)
        , Guid(Other.Guid)
        , Str(Other.Str)
        , Field20(Other.Field20)
        , Field24(Other.Field24) {}
    ~FItem() {}
};

struct FItemArray : public FArray {
    FItem& operator()(int i) { return ((FItem*)Data)[i]; }
    const FItem& operator()(int i) const { return ((const FItem*)Data)[i]; }
    void Empty(int Slack = 0) {
        for (int i = 0; i < ArrayNum; i++)
            (&(*this)(i))->~FItem();
        FArray::Empty(sizeof(FItem), Slack);
    }
    int Add(int n = 1) { return FArray::Add(n, sizeof(FItem)); }
};

extern "C" FItemArray& __fastcall func_1102DD00(FItemArray* self, int, const FItemArray& Other) {
    if (self != &Other) {
        self->Empty(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++)
            new (&(*self)(self->Add(1))) FItem(Other(i));
    }
    return *self;
}
