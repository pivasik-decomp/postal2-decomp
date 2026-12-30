__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" const char D_10640510[];
extern "C" const char D_10640A50[];
extern "C" const char D_10640A5C[];
extern "C" const char D_10640A70[];
struct FArray {
    void* Data;
    int Num;
    int Max;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};
extern "C" void __fastcall func_10463220(FArray* self, int edx, int Index, int Count) {
    if (Index < 0)
        appFailAssert(D_10640A50, D_10640510, 528);
    if (Index > self->Num)
        appFailAssert(D_10640A5C, D_10640510, 529);
    if (Index + Count > self->Num)
        appFailAssert(D_10640A70, D_10640510, 530);
    self->Remove(Index, Count, 260);
}
