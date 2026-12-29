struct Raw12 { int A, B, C; };
struct FFieldNetCache : public Raw12 {
    FFieldNetCache& operator=(const FFieldNetCache& Other);
};
FFieldNetCache& FFieldNetCache::operator=(const FFieldNetCache& Other) {
    Raw12::operator=(Other);
    return *this;
}
