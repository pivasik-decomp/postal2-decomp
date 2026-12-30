extern "C" void __fastcall func_104D32A0(void* self);
struct TMapBase {
    int Pairs_Data;
    int Pairs_Num;
    int Pairs_Max;
    int Hash;
    int HashCount;
    void Shrink() {
        int Ideal = Pairs_Num * 2 + 8;
        int NewHC = HashCount;
        if (NewHC > Ideal) {
            do {
                NewHC /= 2;
            } while (NewHC > Ideal);
            HashCount = NewHC;
        }
        func_104D32A0(this);
    }
};
extern "C" void __fastcall func_104D3490(TMapBase* self) {
    self->Shrink();
}
