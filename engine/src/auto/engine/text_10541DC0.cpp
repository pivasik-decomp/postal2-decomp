
extern "C" void* _D_1066ED10;
extern "C" unsigned int _D_10775ADC;
inline unsigned __int64 MakeCacheID(unsigned char Type) {
    return (((unsigned __int64)_D_10775ADC++) << 8) + Type;
}
struct FNode2 {
    void* Vtbl;
    void* Parent;
    unsigned __int64 CacheID;
    int Field10;
    FNode2(void* InParent);
};
FNode2::FNode2(void* InParent) {
    Parent = InParent;
    Vtbl = &_D_1066ED10;
    CacheID = MakeCacheID(0xE2);
    Field10 = 0x7FFF;
}
