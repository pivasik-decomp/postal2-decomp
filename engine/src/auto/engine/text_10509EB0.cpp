struct FArray {
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" int __fastcall func_10509EB0(FArray* self, int edx, int Count) {
    return self->Add(Count, 136);
}
