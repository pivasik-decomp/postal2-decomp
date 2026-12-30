class FArchive;
struct FArray {
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
};
extern "C" void __fastcall func_104541B0(FArray* self, int edx, FArchive& Ar) {
    self->CountBytes(Ar, 44);
}
