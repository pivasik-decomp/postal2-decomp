class FArray {
public:
    __declspec(dllimport) int AddZeroed(int ElementSize, int Count);
};
extern "C" int __fastcall func_104BE9D0(FArray* self, int edx, int Count) {
    return self->AddZeroed(20, Count);
}
