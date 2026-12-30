extern "C" void __cdecl func_10469380(void* A, void* B, int Size);
struct FObj1053C290 {
    int pad0;
    unsigned char Data[0x60];
    void __thiscall func_1053C290(void* Dst);
};
void FObj1053C290::func_1053C290(void* Dst) {
    func_10469380(Dst, Data, 0x60);
}
