
class FArchive {
public:
    virtual void Dummy0();
    virtual void Serialize(void* V, int Length);
};
class __declspec(dllimport) FBitWriter : public FArchive {
public:
    void WriteBit(unsigned char In);
};
struct FNode {
    unsigned char ByteVal;
    char pad[7];
    FNode** Children;
    int NumChildren;
    void Serialize(FBitWriter& Ar);
};
void FNode::Serialize(FBitWriter& Ar) {
    Ar.WriteBit(NumChildren != 0);
    if (NumChildren) {
        for (int i = 0; i < NumChildren; i++)
            Children[i]->Serialize(Ar);
    } else {
        unsigned char b = ByteVal;
        Ar.Serialize(&b, 1);
    }
}
