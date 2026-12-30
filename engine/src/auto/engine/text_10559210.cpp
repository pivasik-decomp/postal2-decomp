class FVector {
public:
    float X, Y, Z;
    FVector() {}
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
};
class __declspec(dllimport) FBox {
public:
    FVector Min;
    FVector Max;
    unsigned char IsValid;
    FVector GetCenter() const;
};
struct Elem10559210 {
    int func_105505D0(FVector Center, FVector Extent);
};
struct Node10559210 {
    Elem10559210* Data;
    Node10559210* Next;
};
struct S10559210 {
    int pad0;
    Node10559210* List1;
    Node10559210* List2;
    int func_10559210(FBox Box);
};
int S10559210::func_10559210(FBox Box) {
    FVector Center = Box.GetCenter();
    FVector Extent(Box.Max.X - Center.X, Box.Max.Y - Center.Y, Box.Max.Z - Center.Z);
    int bHit = 0;
    for (Node10559210* N = List1; N; N = N->Next) {
        if (N->Data->func_105505D0(Center, Extent) & 1) {
            bHit = 1;
            break;
        }
    }
    if (!bHit)
        return 0;
    for (Node10559210* N = List2; N; N = N->Next) {
        if (!(N->Data->func_105505D0(Center, Extent) & 2))
            return 0;
    }
    return 1;
}
