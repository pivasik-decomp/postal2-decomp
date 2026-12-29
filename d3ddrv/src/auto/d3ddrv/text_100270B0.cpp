struct FPair270B0 {
    int a;
    int b;
};

class CState270B0 {
public:
    unsigned char pad00[0x520];
    FPair270B0 Pairs[16];
    void SetPair(int Idx, int a, int b);
};

void CState270B0::SetPair(int Idx, int a, int b) {
    Pairs[Idx].a = a;
    Pairs[Idx].b = b;
}
