typedef unsigned long DWORD;
struct FMemCache {
    DWORD GHash(DWORD Address);
};
DWORD FMemCache::GHash(DWORD Address) {
    return (Address ^ ((Address ^ (Address >> 12)) >> 12)) & 0x3FFF;
}
