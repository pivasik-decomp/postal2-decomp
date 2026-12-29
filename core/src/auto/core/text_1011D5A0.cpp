struct FCacheItemData { int D[8]; };
struct FCacheItem : public FCacheItemData {
    FCacheItem& __thiscall operator=(const FCacheItem& Other);
};
FCacheItem& __thiscall FCacheItem::operator=(const FCacheItem& Other) {
    *(FCacheItemData*)this = *(const FCacheItemData*)&Other;
    return *this;
}
