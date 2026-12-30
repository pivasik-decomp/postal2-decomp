struct FMemStack {
    __declspec(dllimport) unsigned char* PushBytes(int AllocSize, int Align);
};
extern "C" void __cdecl func_10469600(void* Dst, int Size);
extern "C" void* __cdecl func_10547EF0(FMemStack* M, int Size, int Align) {
    void* p = M->PushBytes(Size, Align);
    func_10469600(p, Size);
    return p;
}
