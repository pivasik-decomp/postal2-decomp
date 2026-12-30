struct FArray {
    __declspec(dllimport) void Insert(int Index, int Count, int ElementSize);
};
extern "C" void __fastcall func_10459000(FArray* self, int edx, int Index, int Count) {
    self->Insert(Index, Count, 1);
}
