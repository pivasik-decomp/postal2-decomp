extern "C" void __cdecl func_10469380(void* A, void* B, int Size);
struct FObj10553E20 {
    int pad0;
    void* Data;
    int Num;
    void __thiscall func_10553E20(void* Dst);
};
void FObj10553E20::func_10553E20(void* Dst) {
    func_10469380(Dst, Data, Num * 2);
}
