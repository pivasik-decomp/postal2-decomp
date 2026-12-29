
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

struct FStrArray : public FArray {
    FString& operator()(int i) { return ((FString*)Data)[i]; }
    const FString& operator()(int i) const { return ((const FString*)Data)[i]; }
    void Empty(int Slack = 0) {
        for (int i = 0; i < ArrayNum; i++)
            (&(*this)(i))->~FString();
        FArray::Empty(sizeof(FString), Slack);
    }
    int Add(int n = 1) { return FArray::Add(n, sizeof(FString)); }
};

extern "C" FStrArray& __fastcall func_1020D9B0(FStrArray* self, int, const FStrArray& Other) {
    if (self != &Other) {
        self->Empty(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++)
            new (&(*self)(self->Add(1))) FString(Other(i));
    }
    return *self;
}
