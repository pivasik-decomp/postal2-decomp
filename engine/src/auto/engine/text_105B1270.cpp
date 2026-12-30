// --- repacked from src/auto/engine/text_105B1FC0.cpp (0x105B1FC0) ---
class __declspec(dllimport) FBitWriter {
public:
    virtual void v0();
    virtual void Serialize(void* V, int Length);
    void WriteBit(unsigned char In);
};
struct Node105B1FC0 {
    unsigned char Val;
    char pad[7];
    Node105B1FC0** Children;
    int Num;
    void func_105B1FC0(FBitWriter& Ar);
};
void Node105B1FC0::func_105B1FC0(FBitWriter& Ar) {
    Ar.WriteBit(Num != 0);
    if (Num) {
        for (int i = 0; i < Num; i++)
            Children[i]->func_105B1FC0(Ar);
    } else {
        unsigned char b = Val;
        Ar.Serialize(&b, 1);
    }
}
