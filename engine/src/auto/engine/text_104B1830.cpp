class FArchive;
class FArray {
public:
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
};
extern "C" void __fastcall func_104B1830(FArray* self, int edx, FArchive& Ar) {
    self->CountBytes(Ar, 16);
}
