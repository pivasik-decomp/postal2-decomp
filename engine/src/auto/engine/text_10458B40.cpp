extern "C" void __cdecl func_10469380(void* A, void* B, int Size);
struct FObj10458B40 {
    int pad0;
    void* Data;
    int Num;
    void __thiscall func_10458B40(void* Dst);
};
void FObj10458B40::func_10458B40(void* Dst) {
    func_10469380(Dst, Data, Num * 36);
}
