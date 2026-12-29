
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack = 0);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
inline void* operator new(unsigned int, void* p) { return p; }
struct F8 { int A, B; };
struct F8Arr : public FArray {
    F8& operator()(int i) { return ((F8*)Data)[i]; }
    const F8& operator()(int i) const { return ((const F8*)Data)[i]; }
    void Empty(int Slack = 0) { FArray::Empty(sizeof(F8), Slack); }
    int Add(int n = 1) { return FArray::Add(n, sizeof(F8)); }
};
extern "C" F8Arr& __fastcall func_1102DEC0(F8Arr* self, int, const F8Arr& Other) {
    if (self != &Other) {
        self->Empty(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++)
            new (&(*self)(self->Add(1))) F8(Other(i));
    }
    return *self;
}
