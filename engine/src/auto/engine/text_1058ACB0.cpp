
class FQuadIdx1058ACB0 {
public:
    int pad0; int NumQuads;
    void __thiscall FillIndices(unsigned short* Dest);
};
void __thiscall FQuadIdx1058ACB0::FillIndices(unsigned short* Dest) {
    unsigned short* P = Dest;
    for (int i = 0; i < NumQuads; i++) {
        *P++ = (unsigned short)(i * 4 + 0);
        *P++ = (unsigned short)(i * 4 + 1);
        *P++ = (unsigned short)(i * 4 + 2);
        *P++ = (unsigned short)(i * 4 + 2);
        *P++ = (unsigned short)(i * 4 + 1);
        *P++ = (unsigned short)(i * 4 + 3);
    }
}