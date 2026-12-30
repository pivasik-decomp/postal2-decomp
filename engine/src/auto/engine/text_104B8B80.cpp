class FArray {
public:
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" int __fastcall func_104B8B80(FArray* self, int edx, int Count) {
    return self->Add(Count, 4);
}
