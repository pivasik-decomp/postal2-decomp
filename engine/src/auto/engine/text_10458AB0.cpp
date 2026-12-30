extern "C" void __cdecl func_10469380(void* A, void* B, int Size);
struct FObj10458AB0 {
    int pad0;
    void* Data;
    int Num;
    void __thiscall func_10458AB0(void* Dst);
};
void FObj10458AB0::func_10458AB0(void* Dst) {
    func_10469380(Dst, Data, Num * 40);
}
