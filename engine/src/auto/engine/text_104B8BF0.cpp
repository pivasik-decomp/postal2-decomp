class FArray {
public:
    __declspec(dllimport) int AddZeroed(int ElementSize, int Count);
};
extern "C" int __fastcall func_104B8BF0(FArray* self, int edx, int Count) {
    return self->AddZeroed(4, Count);
}
