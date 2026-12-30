struct Elem { unsigned short a; unsigned short pad; int b; int c; };
class FArray {
public:
    void* Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" int __fastcall text_1026F8B0(FArray* self, int /*edx*/, const Elem& Item) {
    int i = self->Add(1, sizeof(Elem));
    Elem& dst = ((Elem*)self->Data)[i];
    dst.a = Item.a;
    dst.b = Item.b;
    dst.c = Item.c;
    return i;
}
