__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" { extern const char s_expr[]; extern const char s_file[]; }
struct FArray {
    int* Data;
    int ArrayNum;
    void Remove(int Index, int Count);
    int Pop() {
        if (ArrayNum <= 0) appFailAssert(s_expr, s_file, 0x19b);
        int Result = Data[ArrayNum - 1];
        Remove(ArrayNum - 1, 1);
        return Result;
    }
};
extern "C" int __fastcall func_107108E0(FArray* self) {
    return self->Pop();
}
