struct FMemStack {
    __declspec(dllimport) unsigned char* PushBytes(int AllocSize, int Alignment);
};
extern "C" void __cdecl func_10469600(void* dst, int size);
extern "C" unsigned char* __cdecl func_105547E0(FMemStack* Mem, int Count, int Align) {
    int Size = Count * 4;
    unsigned char* p = Mem->PushBytes(Size, Align);
    func_10469600(p, Size);
    return p;
}
