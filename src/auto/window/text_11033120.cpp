class FArray {
public:
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" int __fastcall text_11033120(FArray* self, int /*edx*/, int Count) {
    return self->Add(Count, 4);
}
