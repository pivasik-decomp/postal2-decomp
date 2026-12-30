struct Elem { unsigned int d[65]; };
class FArray {
public:
    void* Data;
    int ArrayNum;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" FArray* __fastcall text_1024DDE0(FArray* self, int /*edx*/, const FArray& Other) {
    if (self != &Other) {
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = self->Add(1, sizeof(Elem));
            Elem* p = &((Elem*)self->Data)[idx];
            if (p) *p = ((Elem*)Other.Data)[i];
        }
    }
    return self;
}
