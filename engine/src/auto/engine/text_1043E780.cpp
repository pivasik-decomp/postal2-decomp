class __declspec(dllimport) FVector {
public:
    float X, Y, Z;
    int operator!=(const FVector& V) const;
};
struct FPoly1043E780 {
    char pad0[0x30];
    FVector Vertex[17];
    int padMid;
    int NumVertices;
    char pad1[0x44];
    int operator==(FPoly1043E780 Other) const;
};
int FPoly1043E780::operator==(FPoly1043E780 Other) const {
    if (NumVertices != Other.NumVertices)
        return 0;
    for (int i = 0; i < NumVertices; i++)
        if (Vertex[i] != Other.Vertex[i])
            return 0;
    return 1;
}
