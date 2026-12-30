struct Elem { int a0, a1, a2, a3, a4, a5, a6, a7; };
class FArray {
public:
    void* Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" int __fastcall text_1026F900(FArray* self, int /*edx*/, const Elem& Item) {
    int i = self->Add(1, sizeof(Elem));
    Elem& dst = ((Elem*)self->Data)[i];
    dst.a0 = Item.a0; dst.a1 = Item.a1;
    dst.a2 = Item.a2; dst.a3 = Item.a3;
    dst.a4 = Item.a4; dst.a5 = Item.a5;
    dst.a6 = Item.a6; dst.a7 = Item.a7;
    return i;
}
