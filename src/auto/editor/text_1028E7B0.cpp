class FArray {
public:
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" int __fastcall text_1028E7B0(FArray* self, int /*edx*/, int Count) {
    return self->Add(Count, 260);
}
