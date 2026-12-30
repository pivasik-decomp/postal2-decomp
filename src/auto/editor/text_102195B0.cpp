class FArray {
public:
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" int __fastcall text_102195B0(FArray* self, int /*edx*/, int Count) {
    return self->Add(Count, 328);
}
