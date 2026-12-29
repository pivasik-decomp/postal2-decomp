__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" { extern const char s_expr[]; extern const char s_file[]; }
struct FBitArray {
    char pad[0x28];
    unsigned int* Data;
    int pad2[2];
    unsigned int NumBits;
};
extern "C" int __fastcall func_10299180(FBitArray* self, int _edx, unsigned int i) {
    if (i >= self->NumBits) appFailAssert(s_expr, s_file, 0x3a);
    return (self->Data[i >> 5] & (1u << (i & 31))) != 0;
}
