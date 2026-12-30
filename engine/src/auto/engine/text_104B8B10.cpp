
extern "C" void* _D_1065FBF8;
extern "C" unsigned int _D_10775ADC;
inline unsigned __int64 MakeCacheID(unsigned char Type) {
    return (((unsigned __int64)_D_10775ADC++) << 8) + Type;
}
struct FNode1 {
    void* Vtbl;
    void* Parent;
    unsigned __int64 CacheID;
    int Field10;
    FNode1(void* InParent);
};
FNode1::FNode1(void* InParent) {
    Parent = InParent;
    Vtbl = &_D_1065FBF8;
    CacheID = MakeCacheID(0xE1);
    Field10 = 0;
}
