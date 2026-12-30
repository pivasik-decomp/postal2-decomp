struct Elem { int a; int b; };
class FArray {
public:
    void* Data;
    int ArrayNum;
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" FArray* __fastcall text_1102DEC0(FArray* self, int /*edx*/, const FArray& Other) {
    if (self != &Other) {
        self->Empty(sizeof(Elem), Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = self->Add(1, sizeof(Elem));
            Elem* p = (Elem*)((char*)self->Data + idx * sizeof(Elem));
            if (p) *p = ((Elem*)Other.Data)[i];
        }
    }
    return self;
}
