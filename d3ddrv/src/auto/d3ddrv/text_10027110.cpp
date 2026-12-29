extern "C" void __cdecl func_100135F0(void* Dst, const void* Src, int Size);

class CState27110 {
public:
    unsigned char pad00[0x254];
    unsigned char Data[0x2c0];
    unsigned int Dirty;
    void SetConst(int Idx, const void* Src);
};

void CState27110::SetConst(int Idx, const void* Src) {
    func_100135F0(Data + (Idx << 6), Src, 0x40);
    Dirty |= (1u << Idx);
}
