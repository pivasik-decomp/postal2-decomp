class FArchive;
class FArray {
public:
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
};
extern "C" void __fastcall func_104BEA50(FArray* self, int edx, FArchive& Ar) {
    self->CountBytes(Ar, 16);
}
