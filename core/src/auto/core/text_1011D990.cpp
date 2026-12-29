struct FMemCacheData { char D[0x10058]; };
struct FMemCache : public FMemCacheData {
    FMemCache& __thiscall operator=(const FMemCache& Other);
};
FMemCache& __thiscall FMemCache::operator=(const FMemCache& Other) {
    *(FMemCacheData*)this = *(const FMemCacheData*)&Other;
    return *this;
}
