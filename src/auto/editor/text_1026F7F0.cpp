struct Elem { unsigned short a, b, c, d; };
class FArray {
public:
    void* Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" int __fastcall text_1026F7F0(FArray* self, int /*edx*/, const Elem& Item) {
    int i = self->Add(1, sizeof(Elem));
    Elem& dst = ((Elem*)self->Data)[i];
    dst.a = Item.a;
    dst.b = Item.b;
    dst.c = Item.c;
    dst.d = Item.d;
    return i;
}
