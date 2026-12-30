struct FArray {
    __declspec(dllimport) int AddZeroed(int ElementSize, int Count);
};
extern "C" int __fastcall func_104F7870(FArray* self, int edx, int Count) {
    return self->AddZeroed(16, Count);
}
