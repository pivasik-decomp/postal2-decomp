struct FVector {
    float X, Y, Z;
    FVector operator-(const FVector& o) const {
        FVector r = { X - o.X, Y - o.Y, Z - o.Z };
        return r;
    }
    float operator|(const FVector& o) const {
        return X * o.X + Y * o.Y + Z * o.Z;
    }
};
struct SrcVert {
    FVector Pos;
    char pad[0x18 - 0x0c];
    float U, V;
};
struct DstVert {
    FVector Pos;
    unsigned int Color;
    float U, V;
    float U2, V2;
};
struct BaseInfo {
    char pad[0x14];
    FVector Origin;
};
struct Proj {
    char pad[0x10];
    BaseInfo* Base;
    void __thiscall func_105430B0(DstVert* Dst, const SrcVert* Src, const FVector* AxisU, const FVector* AxisV, float Scale, unsigned int Color);
};
void Proj::func_105430B0(DstVert* Dst, const SrcVert* Src, const FVector* AxisU, const FVector* AxisV, float Scale, unsigned int Color) {
    Dst->Pos = Src->Pos;
    Dst->U = Src->U;
    Dst->V = Src->V;
    Dst->U2 = ((Src->Pos - Base->Origin) | *AxisU) / Scale * 0.5f + 0.5f;
    Dst->V2 = ((Src->Pos - Base->Origin) | *AxisV) / Scale * 0.5f + 0.5f;
    Dst->Color = Color;
}
