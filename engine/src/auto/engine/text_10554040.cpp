extern "C" void __cdecl func_10469380(void* A, void* B, int Size);
struct FObj10554040 {
    unsigned char pad0[0x94];
    void* Data;
    int Num;
    void __thiscall func_10554040(void* Dst);
};
void FObj10554040::func_10554040(void* Dst) {
    func_10469380(Dst, Data, Num * 24);
}
