inline void* operator new(unsigned int, void* p) { return p; }

struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
protected:
    FArray(int InNum, int ElementSize);
public:
    ~FArray();
    int Add(int Count, int ElementSize);
};

struct __declspec(dllimport) FString {
    wchar_t* Data;
    int ArrayNum;
    int ArrayMax;
    FString(const FString& Other);
    ~FString();
};

struct FNameOrVec {
    int A, B, C;
    FNameOrVec(const FNameOrVec& Other);
    ~FNameOrVec();
};

struct FItem24 {
    virtual ~FItem24();
    FNameOrVec B;
    FString C;
    int D;
    int E;
    __forceinline FItem24(const FItem24& Other)
        : B(Other.B), C(Other.C), D(Other.D), E(Other.E)
    {}
};

struct TArrayItem : FArray {
    TArrayItem(const TArrayItem& Other);
};

TArrayItem::TArrayItem(const TArrayItem& Other)
    : FArray(Other.ArrayNum, sizeof(FItem24))
{
    ArrayNum = 0;
    for (int i = 0; i < Other.ArrayNum; i++) {
        int Index = Add(1, sizeof(FItem24));
        new (&((FItem24*)Data)[Index]) FItem24(((FItem24*)Other.Data)[i]);
    }
}
