struct FArray {
    __declspec(dllimport) void InsertZeroed(int Index, int Count, int ElementSize);
};
extern "C" void __fastcall func_10459020(FArray* self, int edx, int Index, int Count) {
    self->InsertZeroed(Index, Count, 1);
}
