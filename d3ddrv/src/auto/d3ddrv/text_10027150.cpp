struct IDirect3DDevice8 {
    virtual void __stdcall _p0() = 0;
    virtual void __stdcall _p1() = 0;
    virtual void __stdcall _p2() = 0;
    virtual void __stdcall _p3() = 0;
    virtual void __stdcall _p4() = 0;
    virtual void __stdcall _p5() = 0;
    virtual void __stdcall _p6() = 0;
    virtual void __stdcall _p7() = 0;
    virtual void __stdcall _p8() = 0;
    virtual void __stdcall _p9() = 0;
    virtual void __stdcall _p10() = 0;
    virtual void __stdcall _p11() = 0;
    virtual void __stdcall _p12() = 0;
    virtual void __stdcall _p13() = 0;
    virtual void __stdcall _p14() = 0;
    virtual void __stdcall _p15() = 0;
    virtual void __stdcall _p16() = 0;
    virtual void __stdcall _p17() = 0;
    virtual void __stdcall _p18() = 0;
    virtual void __stdcall _p19() = 0;
    virtual void __stdcall _p20() = 0;
    virtual void __stdcall _p21() = 0;
    virtual void __stdcall _p22() = 0;
    virtual void __stdcall _p23() = 0;
    virtual void __stdcall _p24() = 0;
    virtual void __stdcall _p25() = 0;
    virtual void __stdcall _p26() = 0;
    virtual void __stdcall _p27() = 0;
    virtual void __stdcall _p28() = 0;
    virtual void __stdcall _p29() = 0;
    virtual void __stdcall _p30() = 0;
    virtual void __stdcall _p31() = 0;
    virtual void __stdcall _p32() = 0;
    virtual void __stdcall _p33() = 0;
    virtual void __stdcall _p34() = 0;
    virtual void __stdcall _p35() = 0;
    virtual void __stdcall _p36() = 0;
    virtual void __stdcall _p37() = 0;
    virtual void __stdcall _p38() = 0;
    virtual void __stdcall _p39() = 0;
    virtual void __stdcall _p40() = 0;
    virtual void __stdcall _p41() = 0;
    virtual void __stdcall _p42() = 0;
    virtual void __stdcall _p43() = 0;
    virtual void __stdcall _p44() = 0;
    virtual void __stdcall _p45() = 0;
    virtual void __stdcall _p46() = 0;
    virtual void __stdcall _p47() = 0;
    virtual void __stdcall _p48() = 0;
    virtual void __stdcall _p49() = 0;
    virtual void __stdcall _p50() = 0;
    virtual void __stdcall _p51() = 0;
    virtual void __stdcall _p52() = 0;
    virtual void __stdcall _p53() = 0;
    virtual void __stdcall _p54() = 0;
    virtual void __stdcall _p55() = 0;
    virtual void __stdcall _p56() = 0;
    virtual void __stdcall _p57() = 0;
    virtual void __stdcall _p58() = 0;
    virtual void __stdcall _p59() = 0;
    virtual void __stdcall _p60() = 0;
    virtual void __stdcall _p61() = 0;
    virtual void __stdcall _p62() = 0;
    virtual void __stdcall _p63() = 0;
    virtual void __stdcall _p64() = 0;
    virtual void __stdcall _p65() = 0;
    virtual void __stdcall _p66() = 0;
    virtual void __stdcall _p67() = 0;
    virtual void __stdcall _p68() = 0;
    virtual void __stdcall _p69() = 0;
    virtual void __stdcall _p70() = 0;
    virtual void __stdcall _p71() = 0;
    virtual void __stdcall _p72() = 0;
    virtual void __stdcall _p73() = 0;
    virtual void __stdcall _p74() = 0;
    virtual void __stdcall _p75() = 0;
    virtual void __stdcall _p76() = 0;
    virtual void __stdcall _p77() = 0;
    virtual void __stdcall _p78() = 0;
    virtual void __stdcall _p79() = 0;
    virtual void __stdcall _p80() = 0;
    virtual void __stdcall _p81() = 0;
    virtual void __stdcall _p82() = 0;
    virtual long __stdcall SetStreamSource(unsigned int StreamNumber, void* pStreamData, unsigned int Stride) = 0;
};
struct FDeviceOwner27150 {
    unsigned char pad00[0x4218];
    int MaxStages;
    unsigned char pad421c[0x4a8];
    IDirect3DDevice8* D3DDev;
};
struct FPair27150 {
    void* Tex;
    int Info;
};
class CState27150 {
public:
    FDeviceOwner27150* Owner;
    unsigned char pad04[0x514];
    int Mask;
    int pad51c;
    FPair27150 OldPairs[16];
    unsigned char pad5a0[0x8a4];
    FPair27150 CurPairs[16];
    void SetMask(int Val);
    void ClearTex(void* Tex);
};
void CState27150::SetMask(int Val) {
    Mask = Val;
}
template<class T> inline T Min(const T A, const T B) { return (A <= B) ? A : B; }
void CState27150::ClearTex(void* Tex) {
    for (int i = 0; i < Min(16, Owner->MaxStages); i++) {
        if (CurPairs[i].Tex == Tex) {
            CurPairs[i].Tex = 0;
            CurPairs[i].Info = 0;
            Owner->D3DDev->SetStreamSource(i, 0, 0);
        }
        if (OldPairs[i].Tex == Tex) {
            OldPairs[i].Tex = 0;
            OldPairs[i].Info = 0;
        }
    }
}
