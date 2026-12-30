class FArchive;
struct FArray {
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
};
extern "C" void __fastcall func_104F8820(FArray* self, int edx, FArchive& Ar) {
    self->CountBytes(Ar, 144);
}
