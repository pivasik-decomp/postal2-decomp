struct FArray {
    __declspec(dllimport) int AddZeroed(int ElementSize, int Count);
};
extern "C" int __fastcall func_10453870(FArray* self, int edx, int Count) {
    return self->AddZeroed(1, Count);
}
