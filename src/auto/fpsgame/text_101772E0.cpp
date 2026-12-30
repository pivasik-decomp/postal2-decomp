struct FVec { float x, y, z; };
struct FOuter {
    unsigned char pad[0x28];
    unsigned int State;
};
struct FTarget {
    int __thiscall Check(const FVec* V, int Flags, float Dist);
};
#pragma pack(push, 4)
struct FActor {
    unsigned char pad0[0xc];
    FOuter* Outer;
    unsigned char pad1[0x258];
    FTarget* Target;
    unsigned char pad2[0x0c];
    unsigned int b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1;
    unsigned int bFlag : 1;
    unsigned char pad3[0x08];
    FVec Pos1;
    unsigned char pad4[0x08];
    float Time;
    unsigned char pad5[0x04];
    FVec Pos2;
    unsigned char pad6[0x14c];
    float Dist;
    void __thiscall Update(int a, int b);
};
#pragma pack(pop)
void __thiscall FActor::Update(int a, int b) {
    FTarget* T = Target;
    if (!T || Time < 0.0f) {
        Outer->State = 0;
        return;
    }
    if (bFlag)
        bFlag = !T->Check(&Pos1, 0, Dist);
    if (!bFlag && T->Check(&Pos2, 0, Dist))
        Outer->State = 0;
}
