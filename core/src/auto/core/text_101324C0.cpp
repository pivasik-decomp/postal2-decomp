typedef unsigned char BYTE;
struct FCacheItem {
    BYTE Pad0[0x14];
    FCacheItem* LinearNext;
};
struct FMemCache {
    FCacheItem* Next(FCacheItem* Item);
};
FCacheItem* FMemCache::Next(FCacheItem* Item) {
    return Item->LinearNext;
}
