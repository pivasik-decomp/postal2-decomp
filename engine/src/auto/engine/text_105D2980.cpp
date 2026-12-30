// --- repacked from src/auto/engine/text_105D30B0.cpp (0x105D30B0) ---
class __declspec(dllimport) FVector {
public:
    float X, Y, Z;
    FVector();
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }
    FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
    FVector operator*(float Scale) const { return FVector(X * Scale, Y * Scale, Z * Scale); }
};

class __declspec(dllimport) FPlane : public FVector {
public:
    float W;
    float PlaneDot(const FVector& P) const;
};

struct Node90 {
    FPlane Plane;
    char pad10[0x28];
    int Child[2];
    char pad40[0x2f];
    unsigned char Flags;
    char pad70[0x20];
};

extern Node90* D_1093DD7C;

extern "C" unsigned char __cdecl func_105D30B0(int iNode, FVector End, FVector Start, unsigned char Outside) {
    if (iNode == -1) return Outside;
    do {
        Node90* Node = &D_1093DD7C[iNode];
        float DistStart = Node->Plane.PlaneDot(Start);
        float DistEnd = Node->Plane.PlaneDot(End);
        unsigned char ZoneMask = Node->Flags & 1;
        int FrontStart = (*(int*)&DistStart) >= 0;
        int FrontEnd = (*(int*)&DistEnd) >= 0;
        if (FrontStart != FrontEnd) {
            FVector Hit;
            Hit = Start + (End - Start) * (DistStart / (DistStart - DistEnd));
            unsigned char EndOutside = (unsigned char)(((unsigned char)FrontEnd ^ Outside) & ZoneMask) ^ (unsigned char)FrontEnd;
            if (!func_105D30B0(Node->Child[FrontEnd], End, Hit, EndOutside))
                return 0;
            End = Hit;
            Outside = (unsigned char)(((unsigned char)FrontStart ^ Outside) & ZoneMask) ^ (unsigned char)FrontStart;
        }
        iNode = Node->Child[FrontStart];
    } while (iNode != -1);
    return Outside;
}
