extern "C" void __cdecl func_100135F0(void* Dst, const void* Src, int Size);

class CState27060 {
public:
    int f00;
    int Slots[0x146];
    int f51c;
    unsigned char pad520[0xa8];
    unsigned char Blocks[8 * 0x68];
    void SetBlock(int Idx, const void* Src);
    void SetVal(int Val);
    void SetSlot(int Idx, int Val);
};

void CState27060::SetBlock(int Idx, const void* Src) {
    func_100135F0(Blocks + Idx * 0x68, Src, 0x68);
}

void CState27060::SetVal(int Val) {
    f51c = Val;
}

void CState27060::SetSlot(int Idx, int Val) {
    Slots[Idx] = Val;
}
